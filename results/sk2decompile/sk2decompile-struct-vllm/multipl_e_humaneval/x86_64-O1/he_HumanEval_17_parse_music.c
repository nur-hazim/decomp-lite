t_map _parse_map(char *map) {
  t_map ret;
  unsigned i, n, j;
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
    } else if (map[i] == 'o') {
      n++;
      i++;
      if (map[i] == '|') {
        i++;
      }
    } else if (map[i] == '.') {
      i++;
      if (map[i] == '|') {
        n++;
        i++;
      }
    } else {
      i++;
    }
  }
  ret.n = n;
  if (n == 0) {
    ret.map = NULL;
    return ret;
  }
  ret.map = malloc(n * sizeof(unsigned));
  if (ret.map == NULL) {
    ret.n = 0;
    return ret;
  }
  i = 0;
  j = 0;
  while (j < n && map[i] != '\0') {
    if (map[i] == ' ') {
      i++;
    } else if (map[i] == 'o') {
      i++;
      if (map[i] == '|') {
        ret.map[j] = 2;
        j++;
        i++;
      } else {
        ret.map[j] = 4;
        j++;
      }
    } else if (map[i] == '.') {
      i++;
      if (map[i] == '|') {
        ret.map[j] = 1;
        j++;
        i++;
      }
    } else {
      i++;
    }
  }
  return ret;
}
