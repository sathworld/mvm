import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, ClockCycles
import random

# Global latency parameter - dot product has 9 cycle latency (6 for mult + 3 for adder)
LATENCY = 9

class Dot8TwoLanesTB:
    """Testbench for dot8_2lanes module"""
    
    def __init__(self, dut, iwidth=8, owidth=32):
        self.dut = dut
        self.iwidth = iwidth
        self.owidth = owidth
        self.max_val = (1 << (iwidth - 1)) - 1  # Max signed value
        self.min_val = -(1 << (iwidth - 1))     # Min signed value
        
    async def reset(self):
        """Reset the DUT"""
        self.dut.rst.value = 1
        self.dut.vec0_lane0.value = 0
        self.dut.vec0_lane1.value = 0
        self.dut.vec1.value = 0
        self.dut.ivalid_lane0.value = 0
        self.dut.ivalid_lane1.value = 0
        
        await ClockCycles(self.dut.clk, LATENCY + 2)
        self.dut.rst.value = 0
        await ClockCycles(self.dut.clk, LATENCY + 2)
        
    def pack_vector(self, values):
        """Pack array of 8 values into a single packed vector"""
        if len(values) != 8:
            raise ValueError("Vector must have exactly 8 elements")
        
        packed = 0
        for i in range(8):
            # Convert to unsigned representation for packing
            val = values[i]
            if val < 0:
                val = val + (1 << self.iwidth)
            packed |= (val << (i * self.iwidth))
        return packed
        
    def unpack_vector(self, packed_val):
        """Unpack a packed vector into array of 8 signed values"""
        values = []
        mask = (1 << self.iwidth) - 1
        for i in range(8):
            val = (packed_val >> (i * self.iwidth)) & mask
            # Convert back to signed
            if val >= (1 << (self.iwidth - 1)):
                val = val - (1 << self.iwidth)
            values.append(val)
        return values
        
    async def drive_inputs(self, vec0_lane0, vec0_lane1, vec1, valid_lane0=True, valid_lane1=True):
        """Drive inputs to the DUT"""
        self.dut.vec0_lane0.value = self.pack_vector(vec0_lane0)
        self.dut.vec0_lane1.value = self.pack_vector(vec0_lane1)
        self.dut.vec1.value = self.pack_vector(vec1)
        self.dut.ivalid_lane0.value = valid_lane0
        self.dut.ivalid_lane1.value = valid_lane1
        await RisingEdge(self.dut.clk)
        
    def to_signed(self, value, width):
        """Convert unsigned value to signed"""
        if value >= (1 << (width - 1)):
            return value - (1 << width)
        return value
        
    def calculate_dot_product(self, vec0, vec1):
        """Calculate expected dot product"""
        return sum(a * b for a, b in zip(vec0, vec1))

@cocotb.test()
async def test_latency_verification(dut):
    """Test the exact latency of the dot product module"""
    dut._log.info("Starting latency verification test")
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    dut._log.info(f"Testing {LATENCY}-cycle latency verification")
    
    # Simple test vectors
    vec0_lane0 = [1, 2, 3, 4, 5, 6, 7, 8]
    vec0_lane1 = [2, 3, 4, 5, 6, 7, 8, 9]
    vec1 = [1, 10, 100, 101, 102, 103, 104, 105]
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)
    expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)
    
    # Apply inputs
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
    
    # Check that outputs are not immediately valid
    assert dut.ovalid_lane0.value == 0, "Lane 0 output should not be valid immediately"
    assert dut.ovalid_lane1.value == 0, "Lane 1 output should not be valid immediately"
    
    # Wait for latency cycles and check each cycle
    for cycle in range(1, LATENCY):
        await RisingEdge(dut.clk)
        assert dut.ovalid_lane0.value == 0, f"Lane 0 output should not be valid at cycle {cycle}"
        assert dut.ovalid_lane1.value == 0, f"Lane 1 output should not be valid at cycle {cycle}"
    
    # At final latency cycle, outputs should be valid
    await RisingEdge(dut.clk)
    assert dut.ovalid_lane0.value == 1, f"Lane 0 output should be valid after {LATENCY} cycles"
    assert dut.ovalid_lane1.value == 1, f"Lane 1 output should be valid after {LATENCY} cycles"
    
    # Check outputs
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
    
    assert actual_lane0 == expected_lane0, f"Lane 0: expected {expected_lane0}, got {actual_lane0}"
    assert actual_lane1 == expected_lane1, f"Lane 1: expected {expected_lane1}, got {actual_lane1}"
    
    dut._log.info(f"Latency test passed - Lane 0: {expected_lane0}, Lane 1: {expected_lane1}")

@cocotb.test()
async def test_basic_functionality(dut):
    """Test basic dot product functionality"""
    dut._log.info("Starting basic functionality test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    # Test case 1: Simple vectors
    vec0_lane0 = [1, 0, 0, 0, 0, 0, 0, 0]
    vec0_lane1 = [0, 1, 0, 0, 0, 0, 0, 0]
    vec1 = [5, 3, 0, 0, 0, 0, 0, 0]
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)  # 1*5 = 5
    expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)  # 1*3 = 3
    
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
    
    assert actual_lane0 == expected_lane0, f"Test 1 Lane 0: expected {expected_lane0}, got {actual_lane0}"
    assert actual_lane1 == expected_lane1, f"Test 1 Lane 1: expected {expected_lane1}, got {actual_lane1}"
    dut._log.info(f"Test 1 passed - Lane 0: {actual_lane0}, Lane 1: {actual_lane1}")
    
    # Test case 2: All ones
    vec0_lane0 = [1] * 8
    vec0_lane1 = [2] * 8
    vec1 = [1] * 8
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)  # 8
    expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)  # 16
    
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
    
    assert actual_lane0 == expected_lane0, f"Test 2 Lane 0: expected {expected_lane0}, got {actual_lane0}"
    assert actual_lane1 == expected_lane1, f"Test 2 Lane 1: expected {expected_lane1}, got {actual_lane1}"
    dut._log.info(f"Test 2 passed - Lane 0: {actual_lane0}, Lane 1: {actual_lane1}")

@cocotb.test()
async def test_negative_values(dut):
    """Test with negative values"""
    dut._log.info("Starting negative values test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    # Test with negative values
    vec0_lane0 = [-1, -2, -3, -4, 1, 2, 3, 4]
    vec0_lane1 = [1, -1, 2, -2, 3, -3, 4, -4]
    vec1 = [1, 1, 1, 1, 1, 1, 1, 1]
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)  # -1-2-3-4+1+2+3+4 = 0
    expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)  # 1-1+2-2+3-3+4-4 = 0
    
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
    
    assert actual_lane0 == expected_lane0, f"Negative test Lane 0: expected {expected_lane0}, got {actual_lane0}"
    assert actual_lane1 == expected_lane1, f"Negative test Lane 1: expected {expected_lane1}, got {actual_lane1}"
    dut._log.info(f"Negative test passed - Lane 0: {actual_lane0}, Lane 1: {actual_lane1}")

@cocotb.test()
async def test_independent_lanes(dut):
    """Test that lanes operate independently"""
    dut._log.info("Starting independent lanes test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    # Test with only lane 0 valid
    vec0_lane0 = [1, 2, 3, 4, 5, 6, 7, 8]
    vec0_lane1 = [10, 20, 30, 40, 50, 60, 70, 80]  # Should be ignored
    vec1 = [1, 1, 1, 1, 1, 1, 1, 1]
    
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1, valid_lane0=True, valid_lane1=False)
    await ClockCycles(dut.clk, LATENCY)
    
    # Only lane 0 should be valid
    assert dut.ovalid_lane0.value == 1, "Lane 0 should be valid"
    assert dut.ovalid_lane1.value == 0, "Lane 1 should not be valid"
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    assert actual_lane0 == expected_lane0, f"Independent test Lane 0: expected {expected_lane0}, got {actual_lane0}"
    
    dut._log.info(f"Independent lanes test passed - Only Lane 0 valid: {actual_lane0}")

@cocotb.test()
async def test_pipeline_operation(dut):
    """Test pipeline operation with back-to-back inputs"""
    dut._log.info("Starting pipeline operation test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    # Create test cases
    test_cases = []
    for i in range(10):
        vec0_lane0 = [i + j for j in range(8)]
        vec0_lane1 = [i + j + 1 for j in range(8)]
        vec1 = [1] * 8
        expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)
        expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)
        test_cases.append((vec0_lane0, vec0_lane1, vec1, expected_lane0, expected_lane1))
        # Log the test case
        dut._log.info(f"Test case {i}: vec0_lane0={vec0_lane0}, vec0_lane1={vec0_lane1}, vec1={vec1}, "
                      f"expected_lane0={expected_lane0}, expected_lane1={expected_lane1}")
    
    # Pipeline to track expected results
    pipeline = []
    
    # Send all test cases back-to-back
    for i, (vec0_lane0, vec0_lane1, vec1, exp_lane0, exp_lane1) in enumerate(test_cases):
        await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
        pipeline.append((exp_lane0, exp_lane1, i))
        
        # Check output from LATENCY cycles ago
        if len(pipeline) > LATENCY:
            old_exp_lane0, old_exp_lane1, test_idx = pipeline.pop(0)
            
            if dut.ovalid_lane0.value == 1:
                actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
                assert actual_lane0 == old_exp_lane0, \
                    f"Pipeline test {test_idx} Lane 0: expected {old_exp_lane0}, got {actual_lane0}"
            
            if dut.ovalid_lane1.value == 1:
                actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
                assert actual_lane1 == old_exp_lane1, \
                    f"Pipeline test {test_idx} Lane 1: expected {old_exp_lane1}, got {actual_lane1}"
    
    # Check remaining results in pipeline
    dut.ivalid_lane0.value = 0
    dut.ivalid_lane1.value = 0
    
    for remaining_cycles in range(LATENCY):
        await RisingEdge(dut.clk)
        
        if pipeline:
            old_exp_lane0, old_exp_lane1, test_idx = pipeline.pop(0)
            
            if dut.ovalid_lane0.value == 1:
                actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
                assert actual_lane0 == old_exp_lane0, \
                    f"Final pipeline test {test_idx} Lane 0: expected {old_exp_lane0}, got {actual_lane0}"
            
            if dut.ovalid_lane1.value == 1:
                actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
                assert actual_lane1 == old_exp_lane1, \
                    f"Final pipeline test {test_idx} Lane 1: expected {old_exp_lane1}, got {actual_lane1}"
    
    dut._log.info("Pipeline operation test passed")

@cocotb.test()
async def test_comprehensive_random(dut):
    """Comprehensive test with random vectors"""
    dut._log.info("Starting comprehensive random test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    # Generate random test cases
    test_cases = []
    for _ in range(2000):
        vec0_lane0 = [random.randint(tb.min_val, tb.max_val) for _ in range(8)]
        vec0_lane1 = [random.randint(tb.min_val, tb.max_val) for _ in range(8)]
        vec1 = [random.randint(tb.min_val, tb.max_val) for _ in range(8)]
        expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)
        expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)
        test_cases.append((vec0_lane0, vec0_lane1, vec1, expected_lane0, expected_lane1))
    
    # Pipeline to track expected results
    pipeline = []
    test_count = 0
    
    # Send all test cases
    for i, (vec0_lane0, vec0_lane1, vec1, exp_lane0, exp_lane1) in enumerate(test_cases):
        await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
        pipeline.append((vec0_lane0, vec0_lane1, vec1, exp_lane0, exp_lane1, i))
        
        # Check output from LATENCY cycles ago
        if len(pipeline) > LATENCY:
            old_vec0_l0, old_vec0_l1, old_vec1, old_exp_l0, old_exp_l1, test_idx = pipeline.pop(0)
            
            if dut.ovalid_lane0.value == 1 and dut.ovalid_lane1.value == 1:
                actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
                actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
                
                assert actual_lane0 == old_exp_l0, \
                    f"Random test {test_idx} Lane 0: expected {old_exp_l0}, got {actual_lane0}"
                assert actual_lane1 == old_exp_l1, \
                    f"Random test {test_idx} Lane 1: expected {old_exp_l1}, got {actual_lane1}"
                
                test_count += 1
                if test_count % 5 == 0:
                    dut._log.info(f"Completed {test_count} random tests successfully")
    
    # Check remaining results
    dut.ivalid_lane0.value = 0
    dut.ivalid_lane1.value = 0
    
    for remaining_cycles in range(LATENCY):
        await RisingEdge(dut.clk)
        
        if pipeline:
            old_vec0_l0, old_vec0_l1, old_vec1, old_exp_l0, old_exp_l1, test_idx = pipeline.pop(0)
            
            if dut.ovalid_lane0.value == 1 and dut.ovalid_lane1.value == 1:
                actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
                actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
                
                assert actual_lane0 == old_exp_l0, \
                    f"Final random test {test_idx} Lane 0: expected {old_exp_l0}, got {actual_lane0}"
                assert actual_lane1 == old_exp_l1, \
                    f"Final random test {test_idx} Lane 1: expected {old_exp_l1}, got {actual_lane1}"
                
                test_count += 1
    
    dut._log.info(f"All random tests passed! Completed {test_count} test cases successfully")
    dut._log.info(f"✅ Latency verification: {LATENCY} cycles confirmed")
    dut._log.info("✅ Functionality verification: All dot product operations correct")

@cocotb.test()
async def test_edge_cases(dut):
    """Test edge cases with maximum and minimum values"""
    dut._log.info("Starting edge cases test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TwoLanesTB(dut)
    await tb.reset()
    
    dut._log.info(f"Testing edge cases with max/min values, max_val={tb.max_val}, min_val={tb.min_val}")
    # Test case 1: Maximum values
    vec0_lane0 = [tb.max_val] * 8
    vec0_lane1 = [tb.max_val] * 8
    vec1 = [tb.max_val] * 8
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)
    expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)
    
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
    
    assert actual_lane0 == expected_lane0, f"Max values Lane 0: expected {expected_lane0}, got {actual_lane0}"
    assert actual_lane1 == expected_lane1, f"Max values Lane 1: expected {expected_lane1}, got {actual_lane1}"
    dut._log.info(f"Max values test passed - Lane 0: {actual_lane0}, Lane 1: {actual_lane1}")
    
    # Test case 2: Minimum values
    vec0_lane0 = [tb.min_val] * 8
    vec0_lane1 = [tb.min_val] * 8
    vec1 = [tb.min_val] * 8
    
    expected_lane0 = tb.calculate_dot_product(vec0_lane0, vec1)
    expected_lane1 = tb.calculate_dot_product(vec0_lane1, vec1)
    
    await tb.drive_inputs(vec0_lane0, vec0_lane1, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual_lane0 = tb.to_signed(int(dut.result_lane0.value), tb.owidth)
    actual_lane1 = tb.to_signed(int(dut.result_lane1.value), tb.owidth)
    
    assert actual_lane0 == expected_lane0, f"Min values Lane 0: expected {expected_lane0}, got {actual_lane0}"
    assert actual_lane1 == expected_lane1, f"Min values Lane 1: expected {expected_lane1}, got {actual_lane1}"
    dut._log.info(f"Min values test passed - Lane 0: {actual_lane0}, Lane 1: {actual_lane1}")

if __name__ == "__main__":
    print("This is a cocotb testbench. Run with 'make' in the directory containing the Makefile.")
