t_map _parse_map(char *map) {
  t_map ret;
  unsigned long i, j;
  if (map == NULL) {
    ret.size = 0;
    ret.map = NULL;
    return ret;
  }
  ret.size = 0;
  i = 0;
  while (map[i] != '\0') {
    if (map[i] == ' ') {
      i++;
    } else if (map[i] == 'o') {
      ret.size++;
      if (map[i + 1] == '|') {
        i += 2;
      } else {
        i++;
      }
    } else if (map[i] == '.') {
      if (map[i + 1] == '|') {
        ret.size++;
        i += 2;
      } else {
        i++;
      }
    } else {
      i++;
    }
  }
  if (ret.size == 0) {
    ret.map = NULL;
    return ret;
  }
  ret.map = malloc(ret.size * sizeof(unsigned long));
  if (ret.map == NULL) {
    ret.size = 0;
    return ret;
  }
  j = 0;
  i = 0;
  while (map[i] != '\0' && j < ret.size) {
    if (map[i] == ' ') {
      i++;
    } else if (map[i] == 'o') {
      if (map[i + 1] == '|') {
        ret.map[j] = 2;
        i += 2;
        j++;
      } else {
        ret.map[j] = 4;
        i++;
        j++;
      }
    } else if (map[i] == '.') {
      if (map[i + 1] == '|') {
        ret.map[j] = 1;
        i += 2;
        j++;
      } else {
        i++;
      }
    } else {
      i++;
    }
  }
  return ret;
}
