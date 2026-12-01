long _hash_string(char *str) {
  long hash = 0;
  int c;
  if (str != NULL) {
    while ((c = *str) != '\0') {
      if ((c >= 'a') && (c <= 'z')) {
        hash += c;
      }
      str++;
    }
  }
  return hash;
}
