void encrypt_string(char *input_str)
{
  int table_index = 0;               // Index for the lookup table
  undefined4 shift_value = 3;        // Initial shift/offset value
  char current_char = *input_str;       // Current character from the string

  // Check if the input string is not empty
  if (current_char != '\0') {
    while (true) {
      // Cycle index through 0, 1, 2
      table_index = (table_index + 1) % 3;
      
      // Encrypt/modify current character by adding the offset
      *input_str = current_char + (char)shift_value;
      
      // Move to the next character in the string
      input_str++;
      current_char = *input_str;
      
      // Exit loop if null terminator is reached
      if (current_char == '\0') break;
      
      // Update offset value from the global lookup table based on the cycled index
      shift_value = ((undefined4 *)lookup_table)[table_index];
    }
  }
}
