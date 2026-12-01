void _strcpy(char *dest, const char *src) {
  unsigned int i = 0;
  unsigned int j = 0;
  while (src[i] != '\0') {
    dest[j] = src[i];
    i++;
    j++;
  }
  dest[j] = '\0';
}
