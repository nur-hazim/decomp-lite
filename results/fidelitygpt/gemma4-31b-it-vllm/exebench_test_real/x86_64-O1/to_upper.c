void to_uppercase(char *str)
{
  while (*str != '\0') {
    if ((unsigned char)(*str + 0x9f) < 0x1a) {
      *str = *str - 0x20; //fixed
    }
    str++;
  }
} //fixed
