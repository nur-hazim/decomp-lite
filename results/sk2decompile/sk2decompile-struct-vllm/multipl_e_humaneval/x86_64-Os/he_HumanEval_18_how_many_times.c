substr_t _substr(char *str, char *sub, int start, int end) {
  substr_t substr;
  size_t sublen;
  substr.end = end;
  substr.count = 0;
  if (str == NULL || sub == NULL) return substr;
  sublen = strlen(sub);
  if (sublen == 0) return substr;
  while (*str) {
    if (strncmp(str, sub, sublen) == 0) substr.count++;
    str++;
  }
  return substr;
}
