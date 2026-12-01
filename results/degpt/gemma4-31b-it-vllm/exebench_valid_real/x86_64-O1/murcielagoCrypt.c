void map_string_to_digits(char *input_str)
{
  long index;
  char current_char;

  // Iterate through the input string until the null terminator is reached
  while ((current_char = *input_str) != '\0') {
    index = 0;
    // Search for the current character in the lookup key "MURCIELAGOmurcielago"
    while ("MURCIELAGOmurcielago"[index] != '\0') {
      // If a match is found, replace the character with the corresponding digit from the map
      if ("MURCIELAGOmurcielago"[index] == current_char) {
        *input_str = "01234567890123456789"[index];
        break;
      }
      index++;
    }
    // Move to the next character in the input string
    input_str++;
  }
}
