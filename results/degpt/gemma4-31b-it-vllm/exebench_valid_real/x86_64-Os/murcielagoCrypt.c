void replace_with_digits(char *input_string)
{
  // Iterate through the input string until the null terminator is reached
  while (*input_string != '\0') {
    long lookup_index = 0;
    // Search for the current character in the lookup string "MURCIELAGOmurcielago"
    while ("MURCIELAGOmurcielago"[lookup_index] != '\0' && "MURCIELAGOmurcielago"[lookup_index] != *input_string) {
      lookup_index++;
    }
    // If the character was found, replace it with the character at the same index in the digit string
    if ("MURCIELAGOmurcielago"[lookup_index] != '\0') {
      *input_string = "01234567890123456789"[lookup_index];
    }
    // Move to the next character in the input string
    input_string++;
  }
}
