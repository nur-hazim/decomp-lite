void decode_string(char *input_str)
{
  long index;
  char key_char;

  // Iterate through the input string until the null terminator is reached
  while (*input_str) {
    index = 0;
    do {
      // Get the character from the lookup key string
      key_char = "OIZEASGTBq"[index];
      
      // If the current input character matches a character in the key
      if (key_char == *input_str) {
        // Replace the input character with the corresponding character from the data table
        *input_str = (&substitution_table)[index];
        break;
      }
      index++;
    } while (key_char != '\0'); // Continue searching the key string until the end
    
    input_str++; // Move to the next character in the input string
  }
}
