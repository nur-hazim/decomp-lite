int _4byte_strcpy(char *dst, const char *src) {
  int len = 0;
  do {
    dst[0] = src[0];
    if (dst[0] == '\0') return len;
    len++;
    dst[1] = src[1];
    if (dst[1] == '\0') return len;
    len++;
    dst[2] = src[2];
    if (dst[2] == '\0') return len;
    len++;
    dst[3] = src[3];
    if (dst[3] == '\0') return len;
    len++;
    src += 4;
    dst += 4;
  } while (1);
}
