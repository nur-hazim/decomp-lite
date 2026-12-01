void calculate_hash(char *input_string, int *output_hash)
{
  int hash_accumulator = 0; // Accumulator for the calculated hash/sum
  int position_weight = 1; // Weight multiplier for each character position

  // Iterate through the input string until the null terminator is reached
  while (*input_string) {
    uint char_value;
    
    // Map character to a numeric value based on ASCII range
    if (*input_string < 'A') {
      // For characters below 'A', use the lower 4 bits
      char_value = (uint)(*input_string & 0xf);
    } else {
      // For characters 'A' and above, use lower 5 bits and add an offset of 9
      char_value = (uint)(*input_string & 0x1f) + 9;
    }
    
    // Add the weighted value to the accumulator
    hash_accumulator += char_value * position_weight;
    
    // Update the multiplier for the next character (base 36)
    position_weight *= 0x24;
    
    // Move to the next character in the string
    input_string++;
  }
  
  // Store the final result in the output parameter
  *output_hash = hash_accumulator;
}
