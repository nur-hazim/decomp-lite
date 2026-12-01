 size_t sub_1120(char *a1) {
  char seen[32] = {0};
  size_t result = 0;
  if (a1 != (char *)0) {
    while (*a1 != '\0') {
      unsigned char c = *a1++;
      if (c >= 'A' && c <= 'Z') {
        c += 'a' - 'A';
      }
      if (seen[c] == 0) {
        seen[c] = 1;
        result++;
      }
    }
  }
  return result;
}
