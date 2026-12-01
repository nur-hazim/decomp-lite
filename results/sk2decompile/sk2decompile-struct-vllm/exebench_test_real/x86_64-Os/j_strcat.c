void _strcpy(char *dest, const char *src) {
  int i = 0;
  if (src == NULL) {
    return;
  }
  while (src[i] != '\0') {
    dest[i] = src[i];
    i++;
  }
  dest[i] = '\0';
}
