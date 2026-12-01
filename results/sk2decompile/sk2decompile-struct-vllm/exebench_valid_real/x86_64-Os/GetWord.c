void _trim(char *dest, char *src, int max) {
  int i;
  while (*src > 0 && *src < 33) src++;
  for (i = 0; src[i] > 32 && i < max - 1; i++) dest[i] = src[i];
  dest[i] = 0;
}
