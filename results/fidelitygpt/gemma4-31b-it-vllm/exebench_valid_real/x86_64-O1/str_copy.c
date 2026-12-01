int strcpy_custom(char *dest, char *src)
{
  int length = 0;
  
  while (1) {
    dest[0] = src[0];
    if (src[0] == '\0') {
      return length;
    }
    dest[1] = src[1];
    if (src[1] == '\0') {
      return length + 1;
    }
    dest[2] = src[2];
    if (src[2] == '\0') {
      return length + 2;
    }
    dest[3] = src[3];
    if (src[3] == '\0') {
      return length + 3;
    }
    dest += 4;
    src += 4;
    length += 4;
  }
} //fixed
