bool is_trailing_space_before_special_char(char *input_string)
{
  // Check if the input pointer is not null
  if (input_string != (char *)0x0) {
    size_t string_length = strlen(input_string);
    
    // Ensure string length is at least 2 and check if the last character 
    // matches a specific bitmask/range condition
    if (string_length > 1 && ((byte)((input_string[string_length - 1] & 0xdfU) + 0xbf) < 0x1a)) {
      // Return true if the second to last character is a space
      return input_string[string_length - 2] == ' ';
    }
  }
  // Return false if any condition fails
  return false;
}
