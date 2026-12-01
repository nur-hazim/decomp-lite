void map_string_to_digits(char *input_str)
{
  // Iterate through the input string until the null terminator is reached
  while (*input_str) {
    char current_char = *input_str; // Store current character
    long lookup_index = 0;        // Index for the lookup strings
    char key_char = 'M';      // Initial character for comparison

    do {
      // If current character matches a character in the key string
      if (key_char == current_char) {
        // Replace current character with the corresponding digit from the map
        *input_str = "01234567890123456789"[lookup_index];
        break;
      }
      // Move to the next character in the key string "MURCIELAGOmurcielago"
      key_char = "MURCIELAGOmurcielago"[++lookup_index];
    } while (key_char != '\0'); // Continue until the end of the key string

    input_str++; // Move to the next character in the input string
  }
}
