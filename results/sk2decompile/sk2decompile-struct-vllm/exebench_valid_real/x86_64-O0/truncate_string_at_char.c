char *_strtok(char *str, char delim) {
  char *ptr;
  ptr = str;
  while (*ptr != '\0') {
    if (*ptr == delim) {
      *ptr = '\0';
    }
    ptr++;
  }
  return str;
}
