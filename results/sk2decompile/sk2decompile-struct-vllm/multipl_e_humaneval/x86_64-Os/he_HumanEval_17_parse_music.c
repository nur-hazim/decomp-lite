t_map _parse_map(char *map) {
  t_map ret;
  unsigned i, n;
  unsigned j;
  if (map == NULL) {
    ret.n = 0;
    ret.map = NULL;
    return ret;
  }
  i = 0;
  n = 0;
  while (map[i] != '\0') {
    if (map[i] == ' ') {
      i++;
      continue;
    }
    if (map[i] == 'o') {
      n++;
      i++;
      if (map[i] == '|') {
        i++;
      }
      continue;
    }
    if (map[i] == '.') {
      i++;
      if (map[i] == '|') {
        n++;
        i++;
      }
      continue;
    }
    i++;
  }
  if (n == 0) {
    ret.n = 0;
    ret.map = NULL;
    return ret;
  }
  ret.n = n;
  ret.map = malloc(n * sizeof(unsigned long));
  if (ret.map == NULL) {
    ret.n = 0;
    ret.map = NULL;
    return ret;
  }
  i = 0;
  j = 0;
  while (map[i] != '\0' && j < n) {
    if (map[i] == ' ') {
      i++;
      continue;
    }
    if (map[i] == 'o') {
      ret.map[j] = 4;
      j++;
      i++;
      if (map[i] == '|') {
        ret.map[j - 1] = 2;
        i++;
      }
      continue;
    }
    if (map[i] == '.') {
      i++;
      if (map[i] == '|') {
        ret.map[j] = 1;
        j++;
        i++;
      }
      continue;
    }
    i++;
  }
  return ret;
}
