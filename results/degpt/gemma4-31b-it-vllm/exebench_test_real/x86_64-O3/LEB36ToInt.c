void calculate_hash(byte *input_string, int *output_hash)
{
  int hash_accumulator = 0; // Accumulator for the calculated hash/value
  int positional_weight = 1; // Positional weight (multiplier)
  byte current_char;

  // Iterate through the null-terminated string
  while ((current_char = *input_string++) != 0) {
    // Map character to a numeric value based on ASCII range
    uint char_value = ((char)current_char < 'A') ? (current_char & 0xf) : ((current_char & 0x1f) + 9);
    
    // Add weighted value to the accumulator
    hash_accumulator += char_value * positional_weight;
    
    // Update weight for the next character (base 36)
    positional_weight *= 0x24;
  }
  
  // Store the final result in the output parameter
  *output_hash = hash_accumulator;
}
