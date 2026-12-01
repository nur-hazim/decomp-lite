void replace_chars(char *str) //fixed
{
  int i;
  char current_char;
  
  current_char = *str;
  if (current_char == '\0') {
    return; //fixed
  }
  while (*str != '\0') {
    current_char = *str;
    for (i = 0; "MURCIELAGOmurcielago"[i] != '\0'; i++) {
      if ("MURCIELAGOmurcielago"[i] == current_char) {
        *str = "01234567890123456789"[i]; //fixed
        break;
      }
    }
    str++; //fixed
  } //fixed
} //fixed
