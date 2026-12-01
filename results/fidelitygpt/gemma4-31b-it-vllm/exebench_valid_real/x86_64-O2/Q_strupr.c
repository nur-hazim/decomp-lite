char *to_uppercase(char *str) //fixed
{
  char *start = str; //fixed
  char c; //fixed
  
  c = *str;
  while (c != '\0') {
    if ((unsigned char)(c + 0x9f) < 0x1a) {
      *str = c - 0x20; //fixed
    }
    str++; //fixed
    c = *str; //fixed
  }
  return start; //fixed
}
