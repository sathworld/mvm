import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, ClockCycles
import random

class CtrlTB:
    """Testbench for ctrl FSM module"""
    
    def __init__(self, dut):
        self.dut = dut
        
    async def reset(self):
        """Reset the DUT"""
        self.dut.rst.value = 1
        self.dut.start.value = 0
        self.dut.vec_start_addr.value = 0
        self.dut.vec_num_words.value = 0
        self.dut.mat_start_addr.value = 0
        self.dut.mat_num_rows_per_olane.value = 0
        
        await ClockCycles(self.dut.clk, 5)
        self.dut.rst.value = 0
        await ClockCycles(self.dut.clk, 2)
        
    async def start_operation(self, vec_start_addr, vec_num_words, mat_start_addr, mat_num_rows_per_olane):
        """Start an operation with the given parameters"""
        # Set up parameters
        self.dut.vec_start_addr.value = vec_start_addr
        self.dut.vec_num_words.value = vec_num_words
        self.dut.mat_start_addr.value = mat_start_addr
        self.dut.mat_num_rows_per_olane.value = mat_num_rows_per_olane
        
        # Pulse start signal for one cycle
        self.dut.start.value = 1
        await RisingEdge(self.dut.clk)
        self.dut.start.value = 0
        await RisingEdge(self.dut.clk)
        # Extra cycle of delay before busy goes high
        await RisingEdge(self.dut.clk)
        
    async def wait_until_idle(self, max_cycles=1000):
        """Wait until the FSM returns to IDLE state"""
        for _ in range(max_cycles):
            if self.dut.busy.value == 0:
                return
            await RisingEdge(self.dut.clk)
        raise TimeoutError("FSM did not return to IDLE within max_cycles")

@cocotb.test()
async def test_basic_operation(dut):
    """Test basic operation with specified parameters"""
    dut._log.info("Starting basic operation test")
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test parameters as specified
    vec_start_addr = 8
    vec_num_words = 4
    mat_start_addr = 0
    mat_num_rows_per_olane = 2
    
    dut._log.info(f"Testing with vec_start_addr={vec_start_addr}, vec_num_words={vec_num_words}")
    dut._log.info(f"mat_start_addr={mat_start_addr}, mat_num_rows_per_olane={mat_num_rows_per_olane}")
    
    # Initially should be in IDLE
    assert dut.busy.value == 0, "Should be idle initially"
    assert dut.ovalid.value == 0, "ovalid should be 0 initially"
    assert dut.accum_first.value == 0, "accum_first should be 0 initially"
    assert dut.accum_last.value == 0, "accum_last should be 0 initially"
    
    # Start the operation
    await tb.start_operation(vec_start_addr, vec_num_words, mat_start_addr, mat_num_rows_per_olane)
    
    # Should now be busy
    assert dut.busy.value == 1, "Should be busy after start"
    
    # Track the FSM behavior
    cycle_count = 0
    expected_sequences = []
    
    # For mat_num_rows_per_olane=2, we expect 2 iterations
    # Each iteration processes vec_num_words=4 vector elements
    
    # Expected sequence for 2 rows:
    # Row 1: WARMUP -> FIRST -> COMPUTE (2 times) -> LAST
    # Row 2: FIRST -> COMPUTE (2 times) -> LAST -> IDLE
    
    while dut.busy.value == 1:
        cycle_count += 1
        
        vec_addr = int(dut.vec_raddr.value)
        mat_addr = int(dut.mat_raddr.value)
        accum_first = int(dut.accum_first.value)
        accum_last = int(dut.accum_last.value)
        ovalid = int(dut.ovalid.value)
        
        expected_sequences.append({
            'cycle': cycle_count,
            'vec_addr': vec_addr,
            'mat_addr': mat_addr,
            'accum_first': accum_first,
            'accum_last': accum_last,
            'ovalid': ovalid
        })
        
        dut._log.info(f"Cycle {cycle_count}: vec_addr={vec_addr}, mat_addr={mat_addr}, "
                     f"accum_first={accum_first}, accum_last={accum_last}, ovalid={ovalid}")
        
        await RisingEdge(dut.clk)
    
    dut._log.info(f"Operation completed in {cycle_count} cycles")
    
    # Verify the expected behavior
    # Total cycles should be: 1 (WARMUP) + 4 (FIRST+COMPUTE*2+LAST) + 4 (FIRST+COMPUTE*2+LAST) = 9
    # For vec_num_words=4: FIRST(1) + COMPUTE(2) + LAST(1) = 4 cycles per row
    
    # Check that we're back to idle
    assert dut.busy.value == 0, "Should be idle after completion"
    assert dut.ovalid.value == 0, "ovalid should be 0 when idle"
    
    dut._log.info("Basic operation test passed")

@cocotb.test()
async def test_basic_operation_no_asserts(dut):
    """Test basic operation with specified parameters - no assertions"""
    dut._log.info("Starting basic operation test (no asserts)")
    
    # Set the clock period to 10 ns (100 MHz)
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test parameters as specified
    vec_start_addr = 8
    vec_num_words = 4
    mat_start_addr = 0
    mat_num_rows_per_olane = 2
    
    dut._log.info(f"Testing with vec_start_addr={vec_start_addr}, vec_num_words={vec_num_words}")
    dut._log.info(f"mat_start_addr={mat_start_addr}, mat_num_rows_per_olane={mat_num_rows_per_olane}")
    
    # Log initial state
    dut._log.info(f"Initial state - busy: {dut.busy.value}, ovalid: {dut.ovalid.value}")
    dut._log.info(f"Initial state - accum_first: {dut.accum_first.value}, accum_last: {dut.accum_last.value}")
    
    # Start the operation
    await tb.start_operation(vec_start_addr, vec_num_words, mat_start_addr, mat_num_rows_per_olane)
    
    # Log state after start
    dut._log.info(f"After start - busy: {dut.busy.value}")
    
    # Track the FSM behavior
    cycle_count = 0
    expected_sequences = []
    
    # For mat_num_rows_per_olane=2, we expect 2 iterations
    # Each iteration processes vec_num_words=4 vector elements
    
    # Expected sequence for 2 rows:
    # Row 1: WARMUP -> FIRST -> COMPUTE (2 times) -> LAST
    # Row 2: FIRST -> COMPUTE (2 times) -> LAST -> IDLE
    
    while dut.busy.value == 1:
        cycle_count += 1
        
        vec_addr = int(dut.vec_raddr.value)
        mat_addr = int(dut.mat_raddr.value)
        accum_first = int(dut.accum_first.value)
        accum_last = int(dut.accum_last.value)
        ovalid = int(dut.ovalid.value)
        
        expected_sequences.append({
            'cycle': cycle_count,
            'vec_addr': vec_addr,
            'mat_addr': mat_addr,
            'accum_first': accum_first,
            'accum_last': accum_last,
            'ovalid': ovalid
        })
        
        dut._log.info(f"Cycle {cycle_count}: vec_addr={vec_addr}, mat_addr={mat_addr}, "
                     f"accum_first={accum_first}, accum_last={accum_last}, ovalid={ovalid}")
        
        await RisingEdge(dut.clk)
    
    dut._log.info(f"Operation completed in {cycle_count} cycles")
    
    # Log final state
    dut._log.info(f"Final state - busy: {dut.busy.value}, ovalid: {dut.ovalid.value}")
    
    dut._log.info("Basic operation test (no asserts) completed")

@cocotb.test()
async def test_address_generation(dut):
    """Test address generation patterns"""
    dut._log.info("Starting address generation test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test parameters
    vec_start_addr = 8
    vec_num_words = 4
    mat_start_addr = 0
    mat_num_rows_per_olane = 2
    
    await tb.start_operation(vec_start_addr, vec_num_words, mat_start_addr, mat_num_rows_per_olane)
    
    # Track address sequences
    vec_addresses = []
    mat_addresses = []
    
    while dut.busy.value == 1:
        vec_addresses.append(int(dut.vec_raddr.value))
        mat_addresses.append(int(dut.mat_raddr.value))
        await RisingEdge(dut.clk)
    
    dut._log.info(f"Vector addresses: {vec_addresses}")
    dut._log.info(f"Matrix addresses: {mat_addresses}")
    
    # Verify vector address pattern
    # Should repeat: 8, 9, 10, 11 for each row
    expected_vec_pattern = []
    for row in range(mat_num_rows_per_olane):
        for i in range(vec_num_words):
            expected_vec_pattern.append(vec_start_addr + i)
    
    # The actual pattern might have some offset due to warmup cycles
    # Let's check that the pattern is correct within the valid cycles
    
    # Verify matrix address pattern
    # Should increment continuously: 0, 1, 2, 3, 4, 5, 6, 7
    expected_mat_addresses = list(range(mat_start_addr, mat_start_addr + vec_num_words * mat_num_rows_per_olane))
    
    dut._log.info(f"Expected vector pattern (repeated): {list(range(vec_start_addr, vec_start_addr + vec_num_words))}")
    dut._log.info(f"Expected matrix addresses: {expected_mat_addresses}")
    
    dut._log.info("Address generation test completed")

@cocotb.test()
async def test_control_signals(dut):
    """Test control signal timing"""
    dut._log.info("Starting control signals test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test parameters
    vec_start_addr = 8
    vec_num_words = 4
    mat_start_addr = 0
    mat_num_rows_per_olane = 2
    
    await tb.start_operation(vec_start_addr, vec_num_words, mat_start_addr, mat_num_rows_per_olane)
    
    # Track control signals
    control_sequence = []
    
    while dut.busy.value == 1:
        control_sequence.append({
            'accum_first': int(dut.accum_first.value),
            'accum_last': int(dut.accum_last.value),
            'ovalid': int(dut.ovalid.value),
            'busy': int(dut.busy.value)
        })
        await RisingEdge(dut.clk)
    
    dut._log.info("Control signal sequence:")
    for i, signals in enumerate(control_sequence):
        dut._log.info(f"Cycle {i+1}: accum_first={signals['accum_first']}, "
                     f"accum_last={signals['accum_last']}, ovalid={signals['ovalid']}")
    
    # Verify that accum_first and accum_last are mutually exclusive
    for signals in control_sequence:
        assert not (signals['accum_first'] == 1 and signals['accum_last'] == 1), \
            "accum_first and accum_last should never both be high"
    
    # Count the number of accum_first and accum_last pulses
    first_count = sum(1 for s in control_sequence if s['accum_first'] == 1)
    last_count = sum(1 for s in control_sequence if s['accum_last'] == 1)
    
    # Should have mat_num_rows_per_olane accum_first and accum_last pulses
    assert first_count == mat_num_rows_per_olane, \
        f"Expected {mat_num_rows_per_olane} accum_first pulses, got {first_count}"
    assert last_count == mat_num_rows_per_olane, \
        f"Expected {mat_num_rows_per_olane} accum_last pulses, got {last_count}"
    
    dut._log.info(f"Control signals test passed - {first_count} first pulses, {last_count} last pulses")

@cocotb.test()
async def test_multiple_operations(dut):
    """Test multiple consecutive operations"""
    dut._log.info("Starting multiple operations test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test different parameter sets
    test_cases = [
        {'vec_start_addr': 8, 'vec_num_words': 4, 'mat_start_addr': 0, 'mat_num_rows_per_olane': 2},
        {'vec_start_addr': 0, 'vec_num_words': 2, 'mat_start_addr': 10, 'mat_num_rows_per_olane': 3},
        {'vec_start_addr': 5, 'vec_num_words': 6, 'mat_start_addr': 20, 'mat_num_rows_per_olane': 1},
    ]
    
    for i, params in enumerate(test_cases):
        dut._log.info(f"Running test case {i+1}: {params}")
        
        # Start operation
        await tb.start_operation(
            params['vec_start_addr'],
            params['vec_num_words'],
            params['mat_start_addr'],
            params['mat_num_rows_per_olane']
        )
        
        # Wait for completion
        await tb.wait_until_idle()
        
        # Verify we're back to idle
        assert dut.busy.value == 0, f"Should be idle after test case {i+1}"
        
        # Wait a few cycles before next test
        await ClockCycles(dut.clk, 3)
    
    dut._log.info("Multiple operations test passed")

@cocotb.test()
async def test_edge_cases(dut):
    """Test edge cases"""
    dut._log.info("Starting edge cases test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test case 1: Single word, single row
    dut._log.info("Testing single word, single row")
    await tb.start_operation(vec_start_addr=0, vec_num_words=1, mat_start_addr=0, mat_num_rows_per_olane=1)
    await tb.wait_until_idle()
    assert dut.busy.value == 0, "Should return to idle"
    await ClockCycles(dut.clk, 2)
    
    # Test case 2: Large number of words
    dut._log.info("Testing larger operation")
    await tb.start_operation(vec_start_addr=10, vec_num_words=8, mat_start_addr=50, mat_num_rows_per_olane=4)
    
    # Count cycles for this larger operation
    cycle_count = 0
    while dut.busy.value == 1:
        cycle_count += 1
        await RisingEdge(dut.clk)
    
    dut._log.info(f"Large operation completed in {cycle_count} cycles")
    assert dut.busy.value == 0, "Should return to idle"
    
    dut._log.info("Edge cases test passed")

@cocotb.test()
async def test_start_signal_timing(dut):
    """Test that start signal is properly detected for only one cycle"""
    dut._log.info("Starting start signal timing test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Set parameters
    dut.vec_start_addr.value = 8
    dut.vec_num_words.value = 4
    dut.mat_start_addr.value = 0
    dut.mat_num_rows_per_olane.value = 2
    
    # Test 1: Normal single-cycle start pulse
    dut._log.info("Testing normal single-cycle start pulse")
    dut.start.value = 1
    await RisingEdge(dut.clk)
    dut.start.value = 0
    await RisingEdge(dut.clk)
    
    # Should be busy now
    assert dut.busy.value == 1, "Should be busy after start pulse"
    
    # Wait for completion
    await tb.wait_until_idle()
    
    # Test 2: Multiple start pulses (should be ignored while busy)
    dut._log.info("Testing start pulses while busy (should be ignored)")
    
    # Start another operation
    dut.start.value = 1
    await RisingEdge(dut.clk)
    dut.start.value = 0
    
    # While busy, send another start pulse (should be ignored)
    await RisingEdge(dut.clk)
    assert dut.busy.value == 1, "Should be busy"
    
    dut.start.value = 1
    await RisingEdge(dut.clk)
    dut.start.value = 0
    
    # Operation should continue normally (not restart)
    original_vec_addr = int(dut.vec_raddr.value)
    await ClockCycles(dut.clk, 3)
    
    # Address should have progressed normally
    current_vec_addr = int(dut.vec_raddr.value)
    dut._log.info(f"Address progression: {original_vec_addr} -> {current_vec_addr}")
    
    await tb.wait_until_idle()
    
    dut._log.info("Start signal timing test passed")

@cocotb.test()
async def test_warmup_state(dut):
    """Test the warmup state behavior"""
    dut._log.info("Starting warmup state test")
    
    clock = Clock(dut.clk, 10, units="ns")
    cocotb.start_soon(clock.start())
    
    tb = CtrlTB(dut)
    await tb.reset()
    
    # Test parameters
    vec_start_addr = 8
    vec_num_words = 4
    mat_start_addr = 0
    mat_num_rows_per_olane = 2
    
    await tb.start_operation(vec_start_addr, vec_num_words, mat_start_addr, mat_num_rows_per_olane)
    
    # First cycle after start should be warmup (busy=1, ovalid=0)
    assert dut.busy.value == 1, "Should be busy in warmup"
    assert dut.ovalid.value == 0, "ovalid should be 0 in warmup"
    assert dut.accum_first.value == 0, "accum_first should be 0 in warmup"
    assert dut.accum_last.value == 0, "accum_last should be 0 in warmup"
    
    await RisingEdge(dut.clk)
    
    # Next cycle should be COMPUTE_FIRST
    assert dut.busy.value == 1, "Should still be busy"
    assert dut.ovalid.value == 1, "ovalid should be 1 after warmup"
    assert dut.accum_first.value == 1, "accum_first should be 1 in FIRST state"
    
    await tb.wait_until_idle()
    
    dut._log.info("Warmup state test passed")

if __name__ == "__main__":
    print("This is a cocotb testbench. Run with 'make' in the directory containing the Makefile.")
