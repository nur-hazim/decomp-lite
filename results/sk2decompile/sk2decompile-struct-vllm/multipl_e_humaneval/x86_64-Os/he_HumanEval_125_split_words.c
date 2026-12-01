int *_parse_string(int *ret, char *str) {
  int i = 0;
  int len = 0;
  int start = 0;
  int count = 0;
  int j = 0;
  int comma_count = 0;
  int comma_index = 0;
  int *array = NULL;
  int *item = NULL;
  int *array_ret = NULL;
  char *item_str = NULL;
  if (str == NULL) {
    for (i = 0; i < 14; i++) {
      ret[i] = 0;
    }
    return ret;
  }
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\r') {
      len = 1;
      break;
    }
  }
  if (len) {
    i = 0;
    while (str[i] != '\0') {
      start = 0;
      while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t' &&
             str[i] != '\n' && str[i] != '\r') {
        i++;
      }
      count++;
      while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t' &&
             str[i] != '\n' && str[i] != '\r') {
        i++;
        start++;
      }
    }
    array = (int *)malloc(count * 14 * sizeof(int));
    i = 0;
    start = 0;
    while (str[i] != '\0') {
      len = 0;
      while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t' &&
             str[i] != '\n' && str[i] != '\r') {
        i++;
      }
      len = i - start;
      item = (int *)(array + start * 14);
      item_str = (char *)malloc((len + 1) * sizeof(char));
      for (j = 0; j < len; j++) {
        item_str[j] = str[start + j];
      }
      item_str[len] = '\0';
      item[0] = 4;
      item[6] = (int)item_str;
      item[8] = len;
      start = i + 1;
      i++;
    }
    for (i = 0; i < 14; i++) {
      ret[i] = 0;
    }
    ret[0] = 5;
    ret[5] = count;
    ret[6] = (int)array;
    return ret;
  }
  i = 0;
  while (str[i] != '\0') {
    if (str[i] == ',') {
      comma_count++;
    }
    i++;
  }
  i = 0;
  start = 0;
  array_ret = (int *)malloc(comma_count * 14 * sizeof(int));
  count = 0;
  while (str[i] != '\0') {
    if (str[i] == ',' || str[i] == '\0') {
      len = i - start;
      item = (int *)(array_ret + count * 14);
      item_str = (char *)malloc((len + 1) * sizeof(char));
      for (j = 0; j < len; j++) {
        item_str[j] = str[start + j];
      }
      item_str[len] = '\0';
      item[0] = 4;
      item[6] = (int)item_str;
      item[8] = len;
      if (str[i] == '\0') {
        break;
      }
      start = i + 1;
      count++;
    }
    i++;
  }
  for (i = 0; i < 14; i++) {
    ret[i] = 0;
  }
  ret[0] = 2;
  ret[2] = comma_count;
  return ret;
}
