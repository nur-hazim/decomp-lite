void decode_string(char *input_str)
{
  long index;
  char current_map_char;

  // Iterate through the input string until the null terminator is reached
  while (*input_str) {
    index = 0;
    do {
      // Look up the current character in the source mapping string
      current_map_char = "OIZEASGTBq"[index];
      
      // If a match is found, replace the input character with the corresponding value from the data table
      if (current_map_char == *input_str) {
        *input_str = (&replacement_table)[index];
        break;
      }
      index++;
    } while (current_map_char != '\0');
    
    // Move to the next character in the input string
    input_str++;
  }
}
