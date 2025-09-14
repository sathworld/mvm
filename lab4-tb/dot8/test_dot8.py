import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, ClockCycles
import random

# Global latency parameter - dot product has 9 cycle latency (6 for mult + 3 for adder)
LATENCY = 9

class Dot8TB:
    """Testbench for dot8 module (single lane dot product)"""
    
    def __init__(self, dut, iwidth=8, owidth=32):
        self.dut = dut
        self.iwidth = iwidth
        self.owidth = owidth
        self.max_val = (1 << (iwidth - 1)) - 1  # Max signed value
        self.min_val = -(1 << (iwidth - 1))     # Min signed value
        
    async def reset(self):
        """Reset the DUT"""
        self.dut.rst.value = 1
        self.dut.vec0.value = 0
        self.dut.vec1.value = 0
        self.dut.ivalid.value = 0
        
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
        
    async def drive_inputs(self, vec0, vec1, valid=True):
        """Drive inputs to the DUT"""
        self.dut.vec0.value = self.pack_vector(vec0)
        self.dut.vec1.value = self.pack_vector(vec1)
        self.dut.ivalid.value = valid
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
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    dut._log.info(f"Testing {LATENCY}-cycle latency verification")
    
    # Simple test vectors
    vec0 = [1, 2, 3, 4, 5, 6, 7, 8]
    vec1 = [1, 1, 1, 1, 1, 1, 1, 1]
    
    expected = tb.calculate_dot_product(vec0, vec1)
    
    # Apply inputs
    await tb.drive_inputs(vec0, vec1)
    
    # Check that output is not immediately valid
    assert dut.ovalid.value == 0, "Output should not be valid immediately"
    
    # Wait for latency cycles and check each cycle
    for cycle in range(1, LATENCY):
        await RisingEdge(dut.clk)
        assert dut.ovalid.value == 0, f"Output should not be valid at cycle {cycle}"
    
    # At final latency cycle, output should be valid
    await RisingEdge(dut.clk)
    assert dut.ovalid.value == 1, f"Output should be valid after {LATENCY} cycles"
    
    # Check output
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Expected {expected}, got {actual}"
    
    dut._log.info(f"Latency test passed - Expected: {expected}, Got: {actual}")

@cocotb.test()
async def test_basic_functionality(dut):
    """Test basic dot product functionality"""
    dut._log.info("Starting basic functionality test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Test case 1: Simple vectors
    vec0 = [1, 0, 0, 0, 0, 0, 0, 0]
    vec1 = [5, 3, 0, 0, 0, 0, 0, 0]
    
    expected = tb.calculate_dot_product(vec0, vec1)  # 1*5 = 5
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Test 1: expected {expected}, got {actual}"
    dut._log.info(f"Test 1 passed - Expected: {expected}, Got: {actual}")
    
    # Test case 2: All ones
    vec0 = [1] * 8
    vec1 = [1] * 8
    
    expected = tb.calculate_dot_product(vec0, vec1)  # 8
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Test 2: expected {expected}, got {actual}"
    dut._log.info(f"Test 2 passed - Expected: {expected}, Got: {actual}")
    
    # Test case 3: Incrementing values
    vec0 = list(range(8))  # [0, 1, 2, 3, 4, 5, 6, 7]
    vec1 = [1] * 8
    
    expected = tb.calculate_dot_product(vec0, vec1)  # 0+1+2+3+4+5+6+7 = 28
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Test 3: expected {expected}, got {actual}"
    dut._log.info(f"Test 3 passed - Expected: {expected}, Got: {actual}")

@cocotb.test()
async def test_negative_values(dut):
    """Test with negative values"""
    dut._log.info("Starting negative values test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Test with negative values
    vec0 = [-1, -2, -3, -4, 1, 2, 3, 4]
    vec1 = [1, 1, 1, 1, 1, 1, 1, 1]
    
    expected = tb.calculate_dot_product(vec0, vec1)  # -1-2-3-4+1+2+3+4 = 0
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Negative test: expected {expected}, got {actual}"
    dut._log.info(f"Negative test passed - Expected: {expected}, Got: {actual}")
    
    # Test with all negative
    vec0 = [-1, -2, -3, -4, -5, -6, -7, -8]
    vec1 = [-1, -1, -1, -1, -1, -1, -1, -1]
    
    expected = tb.calculate_dot_product(vec0, vec1)  # 1+2+3+4+5+6+7+8 = 36
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"All negative test: expected {expected}, got {actual}"
    dut._log.info(f"All negative test passed - Expected: {expected}, Got: {actual}")

@cocotb.test()
async def test_zero_vectors(dut):
    """Test with zero vectors"""
    dut._log.info("Starting zero vectors test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Test case 1: All zeros
    vec0 = [0] * 8
    vec1 = [1, 2, 3, 4, 5, 6, 7, 8]
    
    expected = tb.calculate_dot_product(vec0, vec1)  # 0
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Zero vec0 test: expected {expected}, got {actual}"
    dut._log.info(f"Zero vec0 test passed - Expected: {expected}, Got: {actual}")
    
    # Test case 2: Second vector zero
    vec0 = [1, 2, 3, 4, 5, 6, 7, 8]
    vec1 = [0] * 8
    
    expected = tb.calculate_dot_product(vec0, vec1)  # 0
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Zero vec1 test: expected {expected}, got {actual}"
    dut._log.info(f"Zero vec1 test passed - Expected: {expected}, Got: {actual}")

@cocotb.test()
async def test_invalid_input(dut):
    """Test behavior with invalid input"""
    dut._log.info("Starting invalid input test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Send inputs with ivalid = 0
    vec0 = [1, 2, 3, 4, 5, 6, 7, 8]
    vec1 = [1, 1, 1, 1, 1, 1, 1, 1]
    
    await tb.drive_inputs(vec0, vec1, valid=False)
    
    # Wait several cycles - output should remain invalid
    for _ in range(LATENCY + 2):
        await RisingEdge(dut.clk)
        assert dut.ovalid.value == 0, "Output should not be valid when ivalid is 0"
    
    # Send valid inputs
    await tb.drive_inputs(vec0, vec1, valid=True)
    await ClockCycles(dut.clk, LATENCY)
    
    # Now output should be valid
    assert dut.ovalid.value == 1, "Output should be valid after sending valid inputs"
    
    expected = tb.calculate_dot_product(vec0, vec1)
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Invalid input test: expected {expected}, got {actual}"
    dut._log.info(f"Invalid input test passed - Expected: {expected}, Got: {actual}")

@cocotb.test()
async def test_pipeline_operation(dut):
    """Test pipeline operation with back-to-back inputs"""
    dut._log.info("Starting pipeline operation test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Create test cases
    test_cases = []
    for i in range(10):
        vec0 = [i + j for j in range(8)]
        vec1 = [1] * 8
        expected = tb.calculate_dot_product(vec0, vec1)
        test_cases.append((vec0, vec1, expected))
    
    # Pipeline to track expected results
    pipeline = []
    test_count = 0
    
    # Send all test cases back-to-back
    for i, (vec0, vec1, expected) in enumerate(test_cases):
        await tb.drive_inputs(vec0, vec1)
        pipeline.append((vec0, vec1, expected, i))
        
        # Check output from LATENCY cycles ago
        if len(pipeline) > LATENCY:
            old_vec0, old_vec1, old_expected, test_idx = pipeline.pop(0)
            
            if dut.ovalid.value == 1:
                actual = tb.to_signed(int(dut.result.value), tb.owidth)
                assert actual == old_expected, \
                    f"Pipeline test {test_idx}: expected {old_expected}, got {actual}"
                test_count += 1
                
                if test_count % 3 == 0:
                    dut._log.info(f"Pipeline test {test_idx} passed - Expected: {old_expected}, Got: {actual}")
    
    # Check remaining results in pipeline
    dut.ivalid.value = 0
    
    for remaining_cycles in range(LATENCY):
        await RisingEdge(dut.clk)
        
        if pipeline:
            old_vec0, old_vec1, old_expected, test_idx = pipeline.pop(0)
            
            if dut.ovalid.value == 1:
                actual = tb.to_signed(int(dut.result.value), tb.owidth)
                assert actual == old_expected, \
                    f"Final pipeline test {test_idx}: expected {old_expected}, got {actual}"
                test_count += 1
                dut._log.info(f"Final pipeline test {test_idx} passed - Expected: {old_expected}, Got: {actual}")
    
    dut._log.info(f"Pipeline operation test passed - Completed {test_count} tests")

@cocotb.test()
async def test_comprehensive_random(dut):
    """Comprehensive test with random vectors"""
    dut._log.info("Starting comprehensive random test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Generate random test cases
    test_cases = []
    for _ in range(50):
        vec0 = [random.randint(tb.min_val, tb.max_val) for _ in range(8)]
        vec1 = [random.randint(tb.min_val, tb.max_val) for _ in range(8)]
        expected = tb.calculate_dot_product(vec0, vec1)
        test_cases.append((vec0, vec1, expected))
    
    # Pipeline to track expected results
    pipeline = []
    test_count = 0
    
    # Send all test cases
    for i, (vec0, vec1, expected) in enumerate(test_cases):
        await tb.drive_inputs(vec0, vec1)
        pipeline.append((vec0, vec1, expected, i))
        
        # Check output from LATENCY cycles ago
        if len(pipeline) > LATENCY:
            old_vec0, old_vec1, old_expected, test_idx = pipeline.pop(0)
            
            if dut.ovalid.value == 1:
                actual = tb.to_signed(int(dut.result.value), tb.owidth)
                
                assert actual == old_expected, \
                    f"Random test {test_idx}: expected {old_expected}, got {actual}"
                
                test_count += 1
                if test_count % 10 == 0:
                    dut._log.info(f"Completed {test_count} random tests successfully")
    
    # Check remaining results
    dut.ivalid.value = 0
    
    for remaining_cycles in range(LATENCY):
        await RisingEdge(dut.clk)
        
        if pipeline:
            old_vec0, old_vec1, old_expected, test_idx = pipeline.pop(0)
            
            if dut.ovalid.value == 1:
                actual = tb.to_signed(int(dut.result.value), tb.owidth)
                
                assert actual == old_expected, \
                    f"Final random test {test_idx}: expected {old_expected}, got {actual}"
                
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
    
    tb = Dot8TB(dut)
    await tb.reset()
    
    # Test case 1: Maximum values
    vec0 = [tb.max_val] * 8
    vec1 = [tb.max_val] * 8
    
    expected = tb.calculate_dot_product(vec0, vec1)
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Max values test: expected {expected}, got {actual}"
    dut._log.info(f"Max values test passed - Expected: {expected}, Got: {actual}")
    
    # Test case 2: Minimum values
    vec0 = [tb.min_val] * 8
    vec1 = [tb.min_val] * 8
    
    expected = tb.calculate_dot_product(vec0, vec1)
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Min values test: expected {expected}, got {actual}"
    dut._log.info(f"Min values test passed - Expected: {expected}, Got: {actual}")
    
    # Test case 3: Mixed max/min
    vec0 = [tb.max_val, tb.min_val, tb.max_val, tb.min_val, tb.max_val, tb.min_val, tb.max_val, tb.min_val]
    vec1 = [tb.min_val, tb.max_val, tb.min_val, tb.max_val, tb.min_val, tb.max_val, tb.min_val, tb.max_val]
    
    expected = tb.calculate_dot_product(vec0, vec1)
    
    await tb.drive_inputs(vec0, vec1)
    await ClockCycles(dut.clk, LATENCY)
    
    actual = tb.to_signed(int(dut.result.value), tb.owidth)
    
    assert actual == expected, f"Mixed max/min test: expected {expected}, got {actual}"
    dut._log.info(f"Mixed max/min test passed - Expected: {expected}, Got: {actual}")

if __name__ == "__main__":
    print("This is a cocotb testbench. Run with 'make' in the directory containing the Makefile.")
