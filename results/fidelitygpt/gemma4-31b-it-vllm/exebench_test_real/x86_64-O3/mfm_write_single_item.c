void format_string_with_quotes(char *dest, char *src)
{
  char *current_dest;
  char current_char;
  
  *dest = '\"';
  current_dest = dest + 1;
  current_char = *src;
  
  while (current_char != '\0') {
    while (current_char != '\"') {
      if (current_char == '\\') {
        *current_dest++ = '\\';
        *current_dest++ = current_char; // Assuming the logic handles escape sequences
      }
      else {
        *current_dest++ = current_char;
      }
      src++;
      current_char = *src;
      if (current_char == '\0') break;
    }
    src++;
    *current_dest++ = '\"';
    current_char = *src;
  }
  
  *current_dest++ = '\"';
  *current_dest = ' ';
} //fixed
