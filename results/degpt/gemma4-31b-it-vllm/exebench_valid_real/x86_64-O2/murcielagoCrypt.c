void map_string_to_digits(char *input_str)
{
  // Iterate through the input string until the null terminator is reached
  while (*input_str) {
    char current_char = *input_str;
    
    // Search for the current character in the lookup key "MURCIELAGOmurcielago"
    for (long index = 0; "MURCIELAGOmurcielago"[index] != '\0'; index++) {
      // If a match is found, replace the character with the corresponding digit from the map
      if ("MURCIELAGOmurcielago"[index] == current_char) {
        *input_str = "01234567890123456789"[index];
        break;
      }
    }
    // Move to the next character in the input string
    input_str++;
  }
}
