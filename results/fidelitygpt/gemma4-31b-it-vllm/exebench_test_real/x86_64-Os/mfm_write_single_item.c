char *escape_string(char *dest, char *src) //fixed
{
  char current_char;
  char *ptr = dest;
  
  *ptr++ = '\"'; //fixed
  do {
    current_char = *src;
    if (current_char == '\0') {
      *ptr++ = '\"'; //fixed
      *ptr++ = ' '; //fixed
      return ptr; //fixed
    }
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
  } while (true); //fixed
}
