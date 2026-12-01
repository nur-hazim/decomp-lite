int _get_repeat_count(char *str, int *i, int *repeat_count) {
  if (str == NULL) return 1;
  (*repeat_count)++;
  (*i)++;
  while (str[*i] == str[*i + 1]) {
    (*repeat_count)++;
    (*i)++;
  }
  return 0;
}
