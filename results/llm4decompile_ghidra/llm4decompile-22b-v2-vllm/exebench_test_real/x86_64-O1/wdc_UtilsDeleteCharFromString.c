void remove_char(char *s, int s_len, char remove) {
  int i, j;

  if (s == NULL || s_len == 0)
    return;

  for (i = 0, j = 0; i < s_len && s[i] != '\0'; i++) {
    if (s[i] != remove) {
      s[j] = s[i];
      j++;
    }
  }

  s[j] = '\0';
}
