 size_t sub_1119(char *s) {
  size_t i;
  size_t count;
  char c;
  char used[128];
  if (s == NULL) {
    return 0;
  }
  for (i = 0; i < 128; i++) {
    used[i] = 0;
  }
  count = 0;
  for (i = 0; s[i] != '\0'; i++) {
    c = s[i];
    if (c >= 'A' && c <= 'Z') {
      c += 32;
    }
    if (used[c] == 0) {
      used[c] = 1;
      count++;
    }
  }
  return count;
}
