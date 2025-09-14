import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, Timer, ClockCycles
from cocotb.regression import TestFactory
import random

# Global latency parameter - adder tree has 3 cycle latency
LATENCY = 3

@cocotb.test()
async def test_basic_functionality_all_ones(dut):
    """Test basic functionality with simple inputs"""
    dut._log.info("Starting basic functionality test")
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())

    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    for i in range(8):
        dut.i_in[i].value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    
    # Test case 1: All ones
    inputs = [1] * 8
    for i in range(8):
        dut.i_in[i].value = inputs[i]
    dut.i_valid.value = 1
    expected = sum(inputs)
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
    result = dut.o_out.value.signed_integer
    
    dut._log.info(f"Test 1 - Inputs: {inputs}, Expected: {expected}, Got: {result}")
    assert result == expected, f"Expected {expected}, got {result}"
    
@cocotb.test()
async def test_basic_functionality_incrementing(dut):
    """Test basic functionality with incrementing inputs"""
    dut._log.info("Starting basic functionality test")

    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    for i in range(8):
        dut.i_in[i].value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test case 2: Incrementing inputs
    inputs = [i for i in range(8)]
    for i in range(8):
        dut.i_in[i].value = inputs[i]
    dut.i_valid.value = 1
    expected = sum(inputs)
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
    result = dut.o_out.value.signed_integer
    dut._log.info(f"Test 2 - Inputs: {inputs}, Expected: {expected}, Got: {result}")
    assert result == expected, f"Expected {expected}, got {result}"

@cocotb.test()
async def test_basic_functionality_pipelined(dut):
    """Test basic functionality with pipelined inputs"""
    dut._log.info("Starting basic functionality test")

    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    for i in range(8):
        dut.i_in[i].value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test case 3: Pipelined inputs

    test_cases = []
    pipeline = []
    test_count = 0

    test_cases.append([1, 2, 3, 4, 5, 6, 7, 8])
    test_cases.append([2, 3, 4, 5, 6, 7, 8, 9])
    test_cases.append([3, 4, 5, 6, 7, 8, 9, 10])
    test_cases.append([4, 5, 6, 7, 8, 9, 10, 11])
    test_cases.append([5, 6, 7, 8, 9, 10, 11, -12])
    test_cases.append([6, 7, 8, 9, 10, 11, -12, -11])
    test_cases.append([7, 8, 9, 10, 11, -12, -11, -10])

    dut._log.info(f"Running {len(test_cases)} test cases")
    for inputs in test_cases:
        dut._log.info(f"Running test case {test_count + 1}: {inputs}")
        for i in range(8):
            dut.i_in[i].value = inputs[i]
        dut.i_valid.value = 1
        expected = sum(inputs)
        
        # Check that outputs are not immediately valid        
        pipeline.append((inputs, expected))
        await RisingEdge(dut.clk)

        if len(pipeline) > LATENCY:
            # Remove the oldest test case from the pipeline
            old_inputs, old_expected = pipeline.pop(0)
            result = dut.o_out.value.signed_integer
            dut._log.info(f"Test {test_count + 1} - Inputs: {old_inputs}, Expected: {old_expected}, Got: {result}")
            assert result == old_expected, f"Expected {old_expected}, got {result}"
            test_count += 1
            if test_count % 100 == 0:
                dut._log.info(f"Completed {test_count} test cases")
    # Wait to clear the pipeline
    while len(pipeline) > 0:
        await RisingEdge(dut.clk)
        # Remove the oldest test case from the pipeline
        old_inputs, old_expected = pipeline.pop(0)
        result = dut.o_out.value.signed_integer
        dut._log.info(f"Test {test_count + 1} - Inputs: {old_inputs}, Expected: {old_expected}, Got: {result}")
        assert result == old_expected, f"Expected {old_expected}, got {result}"
        test_count += 1
        if test_count % 100 == 0:
            dut._log.info(f"Completed {test_count} test cases")

@cocotb.test()
async def test_random_inputs(dut):
    """Test with random inputs"""
    dut._log.info("Starting random inputs test")

    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    for i in range(8):
        dut.i_in[i].value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test case 4: Random inputs
    test_cases = []
    pipeline = []
    test_count = 0

    for _ in range(1000):  # Run 1000 random test cases
        inputs = [random.randint(-32768, 32767) for _ in range(8)]
        test_cases.append(inputs)
        dut._log.info(f"Running random test case {test_count + 1}: {inputs}")
        for i in range(8):
            dut.i_in[i].value = inputs[i]
        dut.i_valid.value = 1
        expected = sum(inputs)
        
        # Check that outputs are not immediately valid
        pipeline.append((inputs, expected))
        await RisingEdge(dut.clk)

        if len(pipeline) > LATENCY:
            # Remove the oldest test case from the pipeline
            old_inputs, old_expected = pipeline.pop(0)
            result = dut.o_out.value.signed_integer
            dut._log.info(f"Test {test_count + 1} - Inputs: {old_inputs}, Expected: {old_expected}, Got: {result}")
            assert result == old_expected, f"Expected {old_expected}, got {result}"
            test_count += 1
            if test_count % 100 == 0:
                dut._log.info(f"Completed {test_count} random test cases")
    # Wait to clear the pipeline
    while len(pipeline) > 0:
        await RisingEdge(dut.clk)
        # Remove the oldest test case from the pipeline
        old_inputs, old_expected = pipeline.pop(0)
        result = dut.o_out.value.signed_integer
        dut._log.info(f"Test {test_count + 1} - Inputs: {old_inputs}, Expected: {old_expected}, Got: {result}")
        assert result == old_expected, f"Expected {old_expected}, got {result}"
        test_count += 1
        if test_count % 100 == 0:
            dut._log.info(f"Completed {test_count} random test cases")

@cocotb.test()
async def test_edge_cases(dut):
    """Test edge cases"""
    dut._log.info("Starting edge cases test")

    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    # Reset sequence
    dut._log.info("Starting reset sequence")
    dut.rst.value = 1
    dut.clk_en.value = 1
    dut.i_valid.value = 0
    for i in range(8):
        dut.i_in[i].value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut.rst.value = 0
    await ClockCycles(dut.clk, LATENCY + 2)
    dut._log.info("Reset complete")

    # Test case 5: Edge cases
    edge_cases = [
        [32767, 32767, 32767, 32767, 32767, 32767, 32767, 32767],  # Max positive values
        [-32768, -32768, -32768, -32768, -32768, -32768, -32768, -32768],  # Max negative values
        [0, 0, 0, 0, 0, 0, 0, 0],  # All zeros
        [1, -1, 1, -1, 1, -1, 1, -1]  # Alternating values
    ]
    pipeline = []
    for inputs in edge_cases:
        dut._log.info(f"Running edge case: {inputs}")
        for i in range(8):
            dut.i_in[i].value = inputs[i]
        dut.i_valid.value = 1
        expected = sum(inputs)
        
        # Check that outputs are not immediately valid
        pipeline.append((inputs, expected))
        await RisingEdge(dut.clk)

        if len(pipeline) > LATENCY:
            # Remove the oldest test case from the pipeline
            old_inputs, old_expected = pipeline.pop(0)
            result = dut.o_out.value.signed_integer
            dut._log.info(f"Edge Case - Inputs: {old_inputs}, Expected: {old_expected}, Got: {result}")
            assert result == old_expected, f"Expected {old_expected}, got {result}"
    # Wait to clear the pipeline
    while len(pipeline) > 0:
        await RisingEdge(dut.clk)
        # Remove the oldest test case from the pipeline
        old_inputs, old_expected = pipeline.pop(0)
        result = dut.o_out.value.signed_integer
        dut._log.info(f"Edge Case - Inputs: {old_inputs}, Expected: {old_expected}, Got: {result}")
        assert result == old_expected, f"Expected {old_expected}, got {result}"
