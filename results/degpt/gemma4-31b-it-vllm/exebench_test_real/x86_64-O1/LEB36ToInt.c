void decode_base36_string(byte *input_string, int *result_out)
{
  int accumulator = 0;      // Accumulator for the final calculated value
  int multiplier = 1;      // Base multiplier (power of 0x24)
  byte current_char;

  // Iterate through the null-terminated byte string
  while ((current_char = *input_string++) != 0) {
    // Extract the lower 4 bits as the initial value
    uint digit_value = current_char & 0xf;
    
    // If character is greater than '@' (0x40), apply a different mapping
    if ('@' < (char)current_char) {
      digit_value = (current_char & 0x1f) + 9;
    }
    
    // Add the weighted value to the accumulator
    accumulator += digit_value * multiplier;
    
    // Increase the multiplier by a factor of 36 (0x24) for the next position
    multiplier *= 0x24;
  }
  
  // Store the final result in the output parameter
  *result_out = accumulator;
}
