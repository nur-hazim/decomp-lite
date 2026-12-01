int strlen_copy(char *dest, char *src)
{
  int length = 0;

  while (true) {
    dest[0] = src[0];
    if (dest[0] == '\0') {
      return length;
    }
    dest[1] = src[1];
    if (dest[1] == '\0') {
      return length + 1;
    }
    dest[2] = src[2];
    if (dest[2] == '\0') {
      return length + 2;
    }
    dest[3] = src[3];
    if (dest[3] == '\0') {
      return length + 3;
    }
    dest += 4;
    src += 4;
    length += 4;
  }
} //fixed
