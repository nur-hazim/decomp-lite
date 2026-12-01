 char *sub_10f9(char *a1, char *a2, int a3) {
  char *result;
  int i;
  result = a2;
  for (i = 0; i < a3 - 1 && *result && *result != '\n' && *result != '\r'; i++) {
    *a1++ = *result++;
  }
  *a1 = '\0';
  if (*result == '\r') {
    result++;
  }
  if (*result == '\n') {
    result++;
  }
  return result;
}
