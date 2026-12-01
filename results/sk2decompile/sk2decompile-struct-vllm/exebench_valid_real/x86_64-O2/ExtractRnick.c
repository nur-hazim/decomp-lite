static int FUN_00101100(char* dst, const char* src) {
  int i = 0;
  char c = src[0];
  if (c == ':') {
    c = src[1];
    src++;
  }
  while (c != '!' && c != '\0') {
    dst[i++] = c;
    c = src[i];
  }
  dst[i] = '\0';
  return dst[0] > '/';
}
