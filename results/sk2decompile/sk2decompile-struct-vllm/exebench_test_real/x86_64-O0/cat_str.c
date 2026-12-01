char* _strcpy(char* dest, char* src) {
  char* d = dest;
  char* s = src;
  while (*s != '\0') {
    *d = *s;
    d++;
    s++;
  }
  *d = '\0';
  return d;
}
