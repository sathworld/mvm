def twos_comp(val, bits):
    """compute the 2's complement of int value val"""
    # First, ensure the value is in the valid range for the given number of bits
    # Convert negative values to their unsigned representation
    if val < 0:
        val = val & ((1 << bits) - 1)
    
    # Two's complement = bitwise NOT + 1, masked to the specified number of bits
    return ((~val) + 1) & ((1 << bits) - 1)

def test_twos_comp():
    """Main function to demonstrate 2's complement conversion."""
    bits = 8  # Number of bits for the representation
    values = [-128, -127, -64, -32, -1, 0, 1, 32, 16, 127]  # Example values to convert

    print(f"2's complement representation for {bits}-bit integers:")
    for value in values:
        # Convert negative values to their 8-bit unsigned representation for display
        if value < 0:
            value_unsigned = value & ((1 << bits) - 1)
            value_binary = f"{value_unsigned:0{bits}b}"
        else:
            value_unsigned = value
            value_binary = f"{value:0{bits}b}"
        
        twos_comp_value = twos_comp(value, bits)
        
        print(f"Value: {value:3d}, Binary: {value_binary}")
        print(f"2's complement: {twos_comp_value:3d}, Binary: {twos_comp_value:0{bits}b}")

        # take 2s complement a second time to get the original value
        original_value = twos_comp(twos_comp_value, bits)
        
        # Convert back to signed representation if needed
        if original_value > (1 << (bits - 1)) - 1:
            original_signed = original_value - (1 << bits)
        else:
            original_signed = original_value
            
        print(f"Original value from 2's complement: {original_signed:3d}, Binary: {original_value:0{bits}b}")
        assert original_signed == value, f"Original value {original_signed} does not match expected value {value}!"
        print()

def mult(a,b):
    # Sign extension for 8-bit to 16-bit multiplication
    if a > 127:
        a = "1"*8+str(f"{a:08b}")
        a = int(a, 2)  # Convert back to integer for multiplication
    if b > 127:
        b = "1"*8+str(f"{b:08b}")
        b = int(b, 2)
    return (a * b) & 0xFFFF  # Mask to 16 bits


def test_mult():
    """Main function to demonstrate multiplication."""
    for orig_a, orig_b in [(2, 3), (-4, 5), (6, 7), (-8, -9), (10, 11)]:
        # Implement multiplication using 2s complement to test hardware behavior
        if orig_a < 0:
            a = twos_comp(-orig_a, 8)
        else:
            a = orig_a
        if orig_b < 0:
            b = twos_comp(-orig_b, 8)
        else:
            b = orig_b
        result = mult(a, b)
        expected_result = orig_a * orig_b
        if expected_result < 0:
            expected_result = twos_comp(-expected_result, 16)
        print(f"Multiplying {orig_a} and {orig_b}:")
        print(f"  2's complement values: {a} ({a:08b}), {b} ({b:08b})")
        print(f"  Result: {result} ({result:16b})")
        print(f"  Expected result: {expected_result} ({expected_result:16b})")
        assert result == expected_result, f"Multiplication error: {orig_a} * {orig_b} != {result}!"

if __name__ == "__main__":
    test_twos_comp()
    print("2's complement conversion completed.")
    test_mult()
    print("Multiplication tests completed.")

