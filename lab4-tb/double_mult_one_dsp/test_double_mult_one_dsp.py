import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, ClockCycles
from cocotb.types import Logic
import random

# Global latency parameter
LATENCY = 6

@cocotb.test()
async def test_double_mult_latency_and_simple_functionality(dut):
    """Test the double_mult_one_dsp module for correct latency and functionality"""
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    dut.i_a0.value = 0
    dut.i_a1.value = 0
    dut.i_b.value = 0
    
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test 1: Verify latency with simple test case
    dut._log.info(f"Testing {LATENCY}-cycle latency verification")
    
    # Test case: a0=2, a1=3, b=4
    # Expected: o_out0 = 2*4 = 8, o_out1 = 3*4 = 12
    test_a0, test_a1, test_b = 2, 3, 4
    expected_out0 = test_a0 * test_b
    expected_out1 = test_a1 * test_b
    
    # Apply inputs
    dut.i_a0.value = test_a0
    dut.i_a1.value = test_a1  
    dut.i_b.value = test_b
    dut.i_valid.value = 1
    
    # Check that outputs are not immediately valid
    await RisingEdge(dut.clk)
    assert dut.o_valid.value == 0, "Output should not be valid immediately"
    
    # Wait for latency cycles and check each cycle
    for cycle in range(1, LATENCY):
        await RisingEdge(dut.clk)
        assert dut.o_valid.value == 0, f"Output should not be valid at cycle {cycle}"
    
    # At final latency cycle, output should be valid
    await RisingEdge(dut.clk)
    assert dut.o_valid.value == 1, f"Output should be valid after {LATENCY} cycles"
    
    # Check outputs
    actual_out0 = int(dut.o_out0.value.signed_integer)
    actual_out1 = int(dut.o_out1.value.signed_integer)
    
    assert actual_out0 == expected_out0, f"o_out0: expected {expected_out0}, got {actual_out0}"
    assert actual_out1 == expected_out1, f"o_out1: expected {expected_out1}, got {actual_out1}"
    
    dut._log.info(f"Latency test passed: {test_a0}*{test_b}={actual_out0}, {test_a1}*{test_b}={actual_out1}")

@cocotb.test()
async def test_double_mult_functionality_negative(dut):
    """Test the double_mult_one_dsp module for correct latency and functionality on negative inputs"""
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    dut.i_a0.value = 0
    dut.i_a1.value = 0
    dut.i_b.value = 0
    
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test 1: Verify latency with simple test case
    dut._log.info(f"Testing {LATENCY}-cycle latency verification")
    
    # Test case: a0=2, a1=3, b=4
    # Expected: o_out0 = 2*4 = 8, o_out1 = 3*4 = 12
    test_a0, test_a1, test_b = -2, -3, -4
    expected_out0 = test_a0 * test_b
    expected_out1 = test_a1 * test_b
    
    # Apply inputs
    dut.i_a0.value = test_a0
    dut.i_a1.value = test_a1  
    dut.i_b.value = test_b
    dut.i_valid.value = 1
    
    # Check that outputs are not immediately valid
    await RisingEdge(dut.clk)
    assert dut.o_valid.value == 0, "Output should not be valid immediately"
    
    # Wait for latency cycles and check each cycle
    for cycle in range(1, LATENCY):
        await RisingEdge(dut.clk)
        assert dut.o_valid.value == 0, f"Output should not be valid at cycle {cycle}"
    
    # At final latency cycle, output should be valid
    await RisingEdge(dut.clk)
    assert dut.o_valid.value == 1, f"Output should be valid after {LATENCY} cycles"
    
    # Check outputs
    actual_out0 = int(dut.o_out0.value.signed_integer)
    actual_out1 = int(dut.o_out1.value.signed_integer)
    
    assert actual_out0 == expected_out0, f"o_out0: expected {expected_out0}, got {actual_out0}"
    assert actual_out1 == expected_out1, f"o_out1: expected {expected_out1}, got {actual_out1}"
    
    dut._log.info(f"Latency test passed: {test_a0}*{test_b}={actual_out0}, {test_a1}*{test_b}={actual_out1}")

# Test the functionality of M0 and M0 only
@cocotb.test()
async def test_double_mult_functionality_m_zero(dut):
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    dut.i_a0.value = 0
    dut.i_a1.value = 0
    dut.i_b.value = 0

    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    test_cases = []
    pipeline = []
    test_count = 0

    for a0 in range(-128, 128):
        for b in range(-128, 128):
            # M0 should always output zero
            test_cases.append((a0, 0, b))
    random.shuffle(test_cases)

    # Limit to 1000 test cases for reasonable test time
    test_cases = test_cases[:1000]

    dut._log.info(f"Running {len(test_cases)} test cases")
    for i, (a0, a1, b) in enumerate(test_cases):
        # Calculate expected outputs
        expected_out0 = (a0 * b) & 0xFFFF  # Mask to 16-bit signed
        expected_out1 = (a1 * b) & 0xFFFF  # Mask to 16-bit signed
        
        # Convert to signed 16-bit
        if expected_out0 >= 32768:
            expected_out0 -= 65536
        if expected_out1 >= 32768:
            expected_out1 -= 65536
            
        # Apply inputs
        dut.i_a0.value = a0
        dut.i_a1.value = a1
        dut.i_b.value = b
        dut.i_valid.value = 1
        
        # Add to pipeline (will be checked after latency cycles)
        pipeline.append((a0, a1, b, expected_out0, expected_out1, i))
        
        await RisingEdge(dut.clk)
        
        # Check outputs from latency cycles ago
        if len(pipeline) > LATENCY:
            old_a0, old_a1, old_b, exp_out0, exp_out1, test_idx = pipeline.pop(0)
            
            if dut.o_valid.value == 1:
                actual_out0 = int(dut.o_out0.value.signed_integer)
                actual_out1 = int(dut.o_out1.value.signed_integer)
                
                assert actual_out0 == exp_out0, \
                    f"Test {test_idx}: o_out0 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out0}, got {actual_out0}"
                assert actual_out1 == exp_out1, \
                    f"Test {test_idx}: o_out1 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out1}, got {actual_out1}"
                
                test_count += 1
                if test_count % 100 == 0:
                    dut._log.info(f"Completed {test_count} tests successfully")
    
# Test the functionality of M1 and M1 only
@cocotb.test()
async def test_double_mult_functionality_m_one(dut):
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    dut.i_a0.value = 0
    dut.i_a1.value = 0
    dut.i_b.value = 0

    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    test_cases = []
    pipeline = []
    test_count = 0

    for a1 in range(-128, 128):
        for b in range(-128, 128):
            # M0 should always output zero
            test_cases.append((0, a1, b))
    #random.shuffle(test_cases)

    # Limit to 1000 test cases for reasonable test time
    test_cases = test_cases[:1000]

    dut._log.info(f"Running {len(test_cases)} test cases")
    for i, (a0, a1, b) in enumerate(test_cases):
        # Calculate expected outputs
        expected_out0 = (a0 * b) & 0xFFFF  # Mask to 16-bit signed
        expected_out1 = (a1 * b) & 0xFFFF  # Mask to 16-bit signed
        
        # Convert to signed 16-bit
        if expected_out0 >= 32768:
            expected_out0 -= 65536
        if expected_out1 >= 32768:
            expected_out1 -= 65536
            
        # Apply inputs
        dut.i_a0.value = a0
        dut.i_a1.value = a1
        dut.i_b.value = b
        dut.i_valid.value = 1
        
        # Add to pipeline (will be checked after latency cycles)
        pipeline.append((a0, a1, b, expected_out0, expected_out1, i))
        
        await RisingEdge(dut.clk)
        
        # Check outputs from latency cycles ago
        if len(pipeline) > LATENCY:
            old_a0, old_a1, old_b, exp_out0, exp_out1, test_idx = pipeline.pop(0)
            
            if dut.o_valid.value == 1:
                actual_out0 = int(dut.o_out0.value.signed_integer)
                actual_out1 = int(dut.o_out1.value.signed_integer)
                
                assert actual_out0 == exp_out0, \
                    f"Test {test_idx}: o_out0 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out0}, got {actual_out0}"
                assert actual_out1 == exp_out1, \
                    f"Test {test_idx}: o_out1 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out1}, got {actual_out1}"
                
                test_count += 1
                if test_count % 100 == 0:
                    dut._log.info(f"Completed {test_count} tests successfully")

    # Check remaining items in pipeline
    for remaining_cycles in range(LATENCY):
        await RisingEdge(dut.clk)
        
        if pipeline:
            old_a0, old_a1, old_b, exp_out0, exp_out1, test_idx = pipeline.pop(0)
            
            if dut.o_valid.value == 1:
                actual_out0 = int(dut.o_out0.value.signed_integer)
                actual_out1 = int(dut.o_out1.value.signed_integer)
                
                assert actual_out0 == exp_out0, \
                    f"Final test {test_idx}: o_out0 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out0}, got {actual_out0}"
                assert actual_out1 == exp_out1, \
                    f"Final test {test_idx}: o_out1 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out1}, got {actual_out1}"
                
                test_count += 1

@cocotb.test()
async def test_double_mult_latency_and_functionality(dut):
    """Test the double_mult_one_dsp module for correct latency and functionality"""
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    dut.i_a0.value = 0
    dut.i_a1.value = 0
    dut.i_b.value = 0
    
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test 1: Verify latency with simple test case
    dut._log.info(f"Testing {LATENCY}-cycle latency verification")
    
    # Test case: a0=2, a1=3, b=4
    # Expected: o_out0 = 2*4 = 8, o_out1 = 3*4 = 12
    test_a0, test_a1, test_b = 2, 3, 4
    expected_out0 = test_a0 * test_b
    expected_out1 = test_a1 * test_b
    
    # Apply inputs
    dut.i_a0.value = test_a0
    dut.i_a1.value = test_a1  
    dut.i_b.value = test_b
    dut.i_valid.value = 1
    
    # Check that outputs are not immediately valid
    await RisingEdge(dut.clk)
    assert dut.o_valid.value == 0, "Output should not be valid immediately"
    
    # Wait for latency cycles and check each cycle
    for cycle in range(1, LATENCY):
        await RisingEdge(dut.clk)
        assert dut.o_valid.value == 0, f"Output should not be valid at cycle {cycle}"
    
    # At final latency cycle, output should be valid
    await RisingEdge(dut.clk)
    assert dut.o_valid.value == 1, f"Output should be valid after {LATENCY} cycles"
    
    # Check outputs
    actual_out0 = int(dut.o_out0.value.signed_integer)
    actual_out1 = int(dut.o_out1.value.signed_integer)
    
    assert actual_out0 == expected_out0, f"o_out0: expected {expected_out0}, got {actual_out0}"
    assert actual_out1 == expected_out1, f"o_out1: expected {expected_out1}, got {actual_out1}"
    
    dut._log.info(f"Latency test passed: {test_a0}*{test_b}={actual_out0}, {test_a1}*{test_b}={actual_out1}")
    
    # Clear inputs
    dut.i_valid.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)

    # Test 2: Comprehensive functionality test
    dut._log.info("Starting comprehensive functionality test")
    
    # Test parameters
    test_count = 0
    max_tests = 10000  # Limit for reasonable test time
    
    # Create a systematic test covering edge cases and random values
    test_cases = []
    
    # Add edge cases
    edge_values = [-128, -127, -1, 0, 1, 126, 127]
    for a0 in edge_values:
        for a1 in edge_values:
            for b in edge_values:
                test_cases.append((a0, a1, b))
    
    # Add random test cases
    for _ in range(max_tests - len(test_cases)):
        a0 = random.randint(-128, 127)
        a1 = random.randint(-128, 127)  
        b = random.randint(-128, 127)
        test_cases.append((a0, a1, b))
    
    # Limit to max_tests
    test_cases = test_cases[:max_tests]
    
    dut._log.info(f"Running {len(test_cases)} test cases")
    
    # Pipeline to track inputs and expected outputs
    pipeline = []
    
    for i, (a0, a1, b) in enumerate(test_cases):
        # Calculate expected outputs
        expected_out0 = (a0 * b) & 0xFFFF  # Mask to 16-bit signed
        expected_out1 = (a1 * b) & 0xFFFF  # Mask to 16-bit signed
        
        # Convert to signed 16-bit
        if expected_out0 >= 32768:
            expected_out0 -= 65536
        if expected_out1 >= 32768:
            expected_out1 -= 65536
            
        # Apply inputs
        dut.i_a0.value = a0
        dut.i_a1.value = a1
        dut.i_b.value = b
        dut.i_valid.value = 1
        
        # Add to pipeline (will be checked after latency cycles)
        pipeline.append((a0, a1, b, expected_out0, expected_out1, i))
        
        await RisingEdge(dut.clk)
        
        # Check outputs from latency cycles ago
        if len(pipeline) > LATENCY:
            old_a0, old_a1, old_b, exp_out0, exp_out1, test_idx = pipeline.pop(0)
            
            if dut.o_valid.value == 1:
                actual_out0 = int(dut.o_out0.value.signed_integer)
                actual_out1 = int(dut.o_out1.value.signed_integer)
                
                assert actual_out0 == exp_out0, \
                    f"Test {test_idx}: o_out0 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out0}, got {actual_out0}"
                assert actual_out1 == exp_out1, \
                    f"Test {test_idx}: o_out1 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out1}, got {actual_out1}"
                
                test_count += 1
                if test_count % 100 == 0:
                    dut._log.info(f"Completed {test_count} tests successfully")
    
    # Clear inputs and check remaining pipeline
    dut.i_valid.value = 0
    
    # Check remaining items in pipeline
    for remaining_cycles in range(LATENCY):
        await RisingEdge(dut.clk)
        
        if pipeline:
            old_a0, old_a1, old_b, exp_out0, exp_out1, test_idx = pipeline.pop(0)
            
            if dut.o_valid.value == 1:
                actual_out0 = int(dut.o_out0.value.signed_integer)
                actual_out1 = int(dut.o_out1.value.signed_integer)
                
                assert actual_out0 == exp_out0, \
                    f"Final test {test_idx}: o_out0 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out0}, got {actual_out0}"
                assert actual_out1 == exp_out1, \
                    f"Final test {test_idx}: o_out1 mismatch. a0={old_a0}, a1={old_a1}, b={old_b}. Expected {exp_out1}, got {actual_out1}"
                
                test_count += 1

    dut._log.info(f"All tests passed! Completed {test_count} test cases successfully")
    dut._log.info(f"✅ Latency verification: {LATENCY} cycles confirmed")
    dut._log.info("✅ Functionality verification: All multiplication operations correct")


@cocotb.test()  
async def test_corner_cases(dut):
    """Test specific corner cases for signed multiplication"""
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    dut.i_a0.value = 0
    dut.i_a1.value = 0
    dut.i_b.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)

    # Corner cases for signed 8-bit multiplication
    corner_cases = [-128, -127, -64, -2, -1, 0, 1, 2, 63, 64, 126, 127]
    corner_case_combinations = [
        (a0, a1, b) for a0 in corner_cases for a1 in corner_cases for b in corner_cases
    ]
    dut._log.info("Testing corner cases")
    
    for a0, a1, b in corner_case_combinations:
        expected_out0 = (a0 * b)
        expected_out1 = (a1 * b)
            
        # Apply inputs
        dut.i_a0.value = a0
        dut.i_a1.value = a1
        dut.i_b.value = b
        dut.i_valid.value = 1
        
        # Wait for latency
        await ClockCycles(dut.clk, LATENCY + 1)
        
        actual_out0 = int(dut.o_out0.value.signed_integer)
        actual_out1 = int(dut.o_out1.value.signed_integer)
        
        assert actual_out0 == expected_out0, \
            f"Corner case: a0={a0}, a1={a1}, b={b}. o_out0 expected {expected_out0}, got {actual_out0}"
        assert actual_out1 == expected_out1, \
            f"Corner case: a0={a0}, a1={a1}, b={b}. o_out1 expected {expected_out1}, got {actual_out1}"
            
        dut._log.info(f"Corner case passed: a0={a0}, a1={a1}, b={b} -> {actual_out0}, {actual_out1}")
        
        dut.i_valid.value = 0
        await ClockCycles(dut.clk, 2)

    dut._log.info("All corner cases passed!")
