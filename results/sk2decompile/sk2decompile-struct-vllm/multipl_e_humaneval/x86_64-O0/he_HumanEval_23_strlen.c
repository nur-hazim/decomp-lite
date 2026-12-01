static unsigned int _strlen(const char *str) {
  unsigned int len;
  if (str == NULL) {
    len = 0;
  } else {
    len = (unsigned int)strlen(str);
  }
  return len;
}
