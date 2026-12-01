char *_strtok(char *str, char delim) {
  char *ret = str;
  while (*str) {
    if (*str == delim) {
      *str = '\0';
    }
    str++;
  }
  return ret;
}
