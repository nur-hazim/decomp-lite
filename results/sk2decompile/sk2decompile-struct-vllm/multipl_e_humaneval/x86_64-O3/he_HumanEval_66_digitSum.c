long FUN_00101100(char *a1) {
  long result = 0;
  int c;
  if (a1 == NULL) return 0;
  while (*a1) {
    c = *a1++;
    if (c >= 'a' && c <= 'z') result += c;
  }
  return result;
}
