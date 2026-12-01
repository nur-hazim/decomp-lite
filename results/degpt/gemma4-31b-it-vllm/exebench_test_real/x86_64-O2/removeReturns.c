void copy_string_strip_cr(long dest, char *src)
{
  int index = 0;
  while (1) {
    // Read current character and increment source pointer
    char current_char = *src++;
    
    // Skip carriage return characters ('\r')
    if (current_char != '\r') {
      // Copy character to destination buffer and increment index
      *(char *)(dest + index++) = current_char;
      
      // Stop processing when the null terminator is reached
      if (current_char == '\0') {
        return;
      }
    }
  }
}
