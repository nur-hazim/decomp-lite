void base36_to_int(byte *input_string, int *result)
{
  int multiplier = 1; // Multiplier for base-36 positional value
  int accumulator = 0; // Accumulator for the final calculated integer

  // Iterate through the null-terminated string
  while (*input_string != 0) {
    uint digit_value;
    byte current_char = *input_string;

    // Convert alphanumeric character to its numeric value
    if ('@' < (char)current_char) {
      // Handle characters above '@' (likely uppercase letters/symbols)
      digit_value = (current_char & 0x1f) + 9;
    } else {
      // Handle characters below or equal to '@' (likely digits)
      digit_value = current_char & 0xf;
    }

    // Add weighted value to accumulator (Base-36 conversion)
    accumulator += digit_value * multiplier;
    multiplier *= 0x24; // Increase multiplier by power of 36 (0x24)
    input_string++;     // Move to next character
  }

  // Store the resulting integer in the output parameter
  *result = accumulator;
}
