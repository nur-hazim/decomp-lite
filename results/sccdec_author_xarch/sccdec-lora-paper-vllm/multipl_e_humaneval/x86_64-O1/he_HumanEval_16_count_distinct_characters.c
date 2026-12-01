ull sub_1119(char *s) {
  char used[256] = {0};
  ull count = 0;
  if (s == NULL)
    return 0;
  while (*s) {
    char c = *s++;
    if (c >= 'A' && c <= 'Z')
      c += 'a' - 'A';
    if (!used[c]) {
      used[c] = 1;
      count++;
    }
  }
  return count;
}
