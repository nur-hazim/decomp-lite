void parse_custom_base36_string(byte *input_string, int *result_out)
{
  int position_weight = 1; // Weight/multiplier for the current character position
  int accumulator = 0; // Accumulator for the final calculated value

  // Iterate through the string until the null terminator is reached
  while (*input_string != 0) {
    // Map character to a numeric value: 
    // If < 'A', use lower 4 bits; otherwise, map character to a value based on 0x1f mask + 9
    uint char_value = (*input_string < 'A') ? (*input_string & 0xf) : ((*input_string & 0x1f) + 9);
    
    // Add weighted value to the accumulator
    accumulator += char_value * position_weight;
    
    // Increase multiplier by a factor of 36 (0x24) for the next position
    position_weight *= 0x24;
    
    // Move to the next character in the string
    input_string++;
  }
  
  // Store the final result in the provided output pointer
  *result_out = accumulator;
}
