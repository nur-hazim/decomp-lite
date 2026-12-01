void to_lowercase(char *str)
{
  for (; *str != '\0'; str++) {
    if ((unsigned char)(*str + 0x9f) < 0x1a) {
      *str = *str - 0x20;
    }
  }
} //fixed
