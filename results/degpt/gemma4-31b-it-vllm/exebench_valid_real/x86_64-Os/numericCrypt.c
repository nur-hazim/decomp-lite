void translate_string(char *input_str)
{
  // Iterate through the input string until the null terminator is reached
  while (*input_str != '\0') {
    // Search for the current character in the lookup table (DAT_0010200c)
    for (long index = 0; (&source_table)[index] != '\0'; index++) {
      // If a match is found in the source table
      if (&source_table[index] == *input_str) {
        // Replace the character with the corresponding value from the destination table (DAT_00102000)
        *input_str = &dest_table[index];
        // Exit the inner loop once the replacement is made
        break;
      }
    }
    // Move to the next character in the input string
    input_str++;
  }
}
