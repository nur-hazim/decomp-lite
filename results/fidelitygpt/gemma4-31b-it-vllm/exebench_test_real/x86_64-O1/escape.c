void escape_string(char *dest, char *src)
{
  char current_char;
  int dest_idx;
  
  current_char = *src;
  if (current_char == '\0') {
    dest_idx = 0;
  }
  else {
    dest_idx = 0;
    do {
      src++;
      if (current_char == '\t') {
        dest[dest_idx] = '\\'; //fixed
        dest[dest_idx + 1] = 't'; //fixed
        dest_idx = dest_idx + 2; //fixed
      }
      else if (current_char == '\n') {
        dest[dest_idx] = '\\'; //fixed
        dest[dest_idx + 1] = 'n'; //fixed
        dest_idx = dest_idx + 2; //fixed
      }
      else {
        dest[dest_idx] = current_char; //fixed
        dest_idx = dest_idx + 1;
      }
      current_char = *src;
    } while (current_char != '\0');
  }
  dest[dest_idx] = '\0'; //fixed
} //fixed
