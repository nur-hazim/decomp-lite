void map_string_to_digits(char *input_str)
{
  long index;
  char map_char;

  // Iterate through the input string until the null terminator is reached
  while (*input_str != '\0') {
    index = 0;
    do {
      // Look up the current character in a mapping table (DAT_0010200d)
      map_char = (&mapping_table)[index];
      
      // If a match is found in the mapping table
      if (map_char == *input_str) {
        // Replace the character with the corresponding digit from the replacement string
        *input_str = "01234567890"[index];
        break;
      }
      index++;
    } while (map_char != '\0'); // Continue searching until the end of the mapping table
    
    input_str++; // Move to the next character in the input string
  }
}
