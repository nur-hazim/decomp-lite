char *to_uppercase(char *str)
{
  char *start = str;
  while (*str != '\0') {
    if ((unsigned char)(*str + 0x9f) < 0x1a) {
      *str = *str - 0x20;
    }
    str++;
  }
  return start;
} //fixed
