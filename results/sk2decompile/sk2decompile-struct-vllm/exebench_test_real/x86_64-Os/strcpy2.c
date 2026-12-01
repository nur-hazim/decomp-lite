void _strcpy(char *dest, const char *src) {
  int i = 0;
  if (dest == NULL || src == NULL) {
    return;
  }
  while (1) {
    dest[i] = src[i];
    if (src[i] == '\0') {
      break;
    }
    i++;
  }
}
