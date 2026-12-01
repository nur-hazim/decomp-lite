 char *sub_118e(char *a1, int a2, int *a3) {
  char *result;
  char *s;
  s = a1 + a2;
  result = memchr(s, '@', (size_t)*a3);
  if (result == (char *)0) {
    return "@";
  }
  if (result < s) {
    *a3 = result - s;
    return "";
  }
  if (*a3 > 1 && s[1] == '/' && s[2] == '/') {
    result = memchr(s, '\n', (size_t)*a3);
    if (result != (char *)0) {
      if (s == a1 || s[-1] == '\n') {
        *a3 = result - s + 1;
      } else {
        *a3 = result - s;
      }
    }
    return "//";
  }
  result = memchr(s + 1, '@', (size_t)*a3 - 1);
  if (result == (char *)0) {
    return "@";
  }
  *a3 = result + 1 - s;
  return "@@";
}
