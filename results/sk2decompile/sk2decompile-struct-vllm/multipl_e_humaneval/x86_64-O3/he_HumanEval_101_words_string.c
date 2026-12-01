str_array_t _str_split(const unsigned char *str) {
  str_array_t ret;
  int n, i, j, k, in_word;
  const unsigned char *start, *word;
  unsigned char *tmp;
  if (str == NULL || str[0] == '\0') {
    ret.n = 0;
    ret.str = NULL;
    return ret;
  }
  n = 0;
  in_word = 0;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ' || str[i] == ',') {
      in_word = 0;
    } else if (!in_word) {
      n++;
      in_word = 1;
    }
  }
  ret.n = n;
  ret.str = NULL;
  if (n == 0) return ret;
  ret.str = malloc(n * sizeof(unsigned char *));
  if (ret.str == NULL) return ret;
  i = 0;
  j = 0;
  start = str;
  for (k = 0; k < n && str[i] != '\0'; k++) {
    while (str[i] == ' ' || str[i] == ',') i++;
    j = i;
    while (str[j] != ' ' && str[j] != ',') {
      if (str[j] == '\0') break;
      j++;
    }
    word = malloc(j - i + 1);
    if (word == NULL) break;
    _strncpy(word, str + i, j - i);
    word[j - i] = '\0';
    ret.str[k] = word;
    i = j;
  }
  return ret;
}
