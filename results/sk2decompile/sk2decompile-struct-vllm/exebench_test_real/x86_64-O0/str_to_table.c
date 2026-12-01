void _count_letters(int *counts, char *str, unsigned long len) {
  unsigned long i;
  for (i = 0; i < len; i++) {
    if (str[i] == '\0') {
      break;
    }
    counts[str[i] - 'a']++;
  }
}
