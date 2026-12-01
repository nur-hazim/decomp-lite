str_list_t _str_split(const unsigned char *str) {
  str_list_t list;
  int n, i, j, len, in_word;
  const unsigned char *start, *word;
  unsigned char *copy;
  if (str == NULL || str[0] == '\0') {
    list.n = 0;
    list.str = NULL;
    return list;
  }
  n = 0;
  in_word = 0;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ',' || str[i] == ' ') {
      in_word = 0;
    } else if (!in_word) {
      n++;
      in_word = 1;
    }
  }
  list.n = n;
  list.str = NULL;
  if (n == 0) return list;
  list.str = malloc(n * sizeof(unsigned char *));
  if (list.str == NULL) return list;
  i = 0;
  j = 0;
  start = str;
  while (str[i] != '\0' && j < n) {
    while (str[i] == ' ' || str[i] == ',') i++;
    word = start + i;
    while (str[i] != ' ' && str[i] != ',' && str[i] != '\0') i++;
    len = i - word;
    copy = malloc(len + 1);
    if (copy != NULL) {
      _str_copy(copy, word, len);
      copy[len] = '\0';
      list.str[j] = copy;
      j++;
    }
    if (str[i] == '\0') break;
    start = str + i;
  }
  return list;
}
