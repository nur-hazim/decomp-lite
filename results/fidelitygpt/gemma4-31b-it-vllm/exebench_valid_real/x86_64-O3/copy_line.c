char *handle_line_endings(char *dest, char *src, int length)
{
  char current_char;
  char *dest_ptr;
  char *current_dest;

  dest_ptr = dest;
  if (length > 1) {
    current_dest = dest;
    do {
      current_char = *src;
      if ((current_char < 0x0E) && 
          ((0xFFFFFFFFFFFFDBFEULL >> ((unsigned long)current_char & 0x3F) & 1) == 0)) {
        break;
      }
      *current_dest = current_char;
      current_dest++;
      src++;
    } while (current_dest != dest + (length - 1));
    dest_ptr = current_dest;
  }
  *dest_ptr = '\0';
  current_char = *src;
  if (current_char == '\r') {
    src++;
    current_char = *src;
  }
  if (current_char == '\n') {
    src++;
  }
  return src;
} //fixed
