char *escape_quotes(char *dest, char *src) //fixed
{
  char current_char;
  char *ptr = dest;

  *ptr++ = '\"'; //fixed
  current_char = *src;
  while (current_char != '\0') {
    if (current_char == '\"') {
      *ptr++ = '\\'; //fixed
      *ptr++ = '\"'; //fixed
    }
    else if (current_char == '\\') {
      *ptr++ = '\\'; //fixed
      *ptr++ = '\\'; //fixed
    }
    else {
      *ptr++ = current_char; //fixed
    }
    src++;
    current_char = *src;
  }
  *ptr++ = '\"'; //fixed
  *ptr++ = ' '; //fixed
  return ptr; //fixed
}
