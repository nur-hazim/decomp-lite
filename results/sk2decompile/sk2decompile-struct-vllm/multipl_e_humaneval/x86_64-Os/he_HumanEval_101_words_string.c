string_array_t _string_split(const char *str) {
  string_array_t ret;
  unsigned count;
  int i, j, k;
  char *tmp;
  if (str == NULL) {
    ret.count = 0;
    ret.strings = NULL;
    return ret;
  }
  count = 0;
  i = 0;
  while (str[i] != '\0') {
    if (str[i] == ' ' || str[i] == ',') {
      i++;
      i = 0;
      continue;
    }
    if (i == 0) {
      count++;
    }
    i++;
  }
  ret.count = count;
  if (count == 0) {
    ret.strings = NULL;
    return ret;
  }
  ret.strings = malloc(count * sizeof(char *));
  if (ret.strings == NULL) {
    ret.count = 0;
    return ret;
  }
  i = 0;
  j = 0;
  while (str[i] != '\0' && j < count) {
    while (str[i] == ' ' || str[i] == ',') {
      i++;
    }
    k = i;
    while (str[k] != ',' && str[k] != '\0' && str[k] != ' ') {
      k++;
    }
    tmp = malloc(k - i + 1);
    if (tmp != NULL) {
      _string_copy(tmp, str + i, k - i + 1);
      ret.strings[j] = tmp;
      j++;
      tmp[k - i] = '\0';
    }
    i = k;
  }
  return ret;
}
