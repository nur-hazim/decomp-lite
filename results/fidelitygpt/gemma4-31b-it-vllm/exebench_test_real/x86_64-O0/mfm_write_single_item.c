char *escape_quotes(char *dest, char *src) //fixed
{
  char *current_dest = dest;
  char *current_src;

  *current_dest++ = '\"'; //fixed
  for (current_src = src; *current_src != '\0'; current_src++) {
    if (*current_src == '\"') {
      *current_dest++ = '\\'; //fixed
      *current_dest++ = '\"'; //fixed
    }
    else if (*current_src == '\\') {
      *current_dest++ = '\\'; //fixed
      *current_dest++ = '\\'; //fixed
    }
    else {
      *current_dest++ = *current_src; //fixed
    }
  }
  *current_dest++ = '\"'; //fixed
  *current_dest++ = ' '; //fixed
  return current_dest; //fixed
}
