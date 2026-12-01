int FUN_001010f9(char* dst, char* src) {
  int i = 0;
  int j = 0;
  if (src[0] == ':') {
    j = 1;
  }
  while (src[j] != '!' && src[j] != '\0') {
    dst[i] = src[j];
    i++;
    j++;
  }
  dst[i] = '\0';
  if (dst[0] < '/') {
    return 0;
  }
  return 1;
}
