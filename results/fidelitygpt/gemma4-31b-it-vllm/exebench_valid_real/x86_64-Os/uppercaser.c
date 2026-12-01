void to_lowercase(char *str)
{
  char c;
  
  for (; (c = *str) != '\0'; str++) {
    if ((unsigned char)(c + 0x9f) < 0x1a) {
      *str = c - 0x20;
    }
  }
} //fixed
