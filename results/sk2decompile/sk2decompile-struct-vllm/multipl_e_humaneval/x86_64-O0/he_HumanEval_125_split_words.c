json_value _json_parse_string(const char *str) {
  json_value value;
  if (str == NULL) {
    value.type = 0;
    value.length = 0;
    value.data = NULL;
    return value;
  }
  bool is_space = false;
  for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\v' ||
        str[i] == '\f' || str[i] == '\r') {
      is_space = true;
      break;
    }
  }
  if (is_space) {
    int count = 0;
    int i = 0;
    while (str[i] != '\0') {
      while (str[i] != '\0' && (str[i] == ' ' || str[i] == '\t' ||
                                str[i] == '\n' || str[i] == '\v' ||
                                str[i] == '\f' || str[i] == '\r')) {
        i++;
      }
      if (str[i] != '\0') {
        count++;
        while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t' &&
               str[i] != '\n' && str[i] != '\v' && str[i] != '\f' &&
               str[i] != '\r') {
          i++;
        }
      }
    }
    json_value *array = (json_value *)malloc(count * sizeof(json_value));
    int index = 0;
    i = 0;
    while (str[i] != '\0') {
      int start;
      while (str[i] != '\0' && (str[i] != ' ' && str[i] != '\t' &&
                                str[i] != '\n' && str[i] != '\v' &&
                                str[i] != '\f' && str[i] != '\r')) {
        i++;
      }
      if (str[i] != '\0') {
        start = i;
        while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t' &&
               str[i] != '\n' && str[i] != '\v' && str[i] != '\f' &&
               str[i] != '\r') {
          i++;
        }
        int len = i - start;
        char *data = (char *)malloc(len + 1);
        memcpy(data, str + start, len);
        data[len] = '\0';
        array[index].type = 4;
        array[index].data = data;
        array[index].length = len;
        index++;
      }
      if (str[i] == '\0') {
        break;
      }
      i++;
    }
    value.type = 5;
    value.length = count;
    value.data = array;
    return value;
  }
  is_space = false;
  for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] == ',') {
      is_space = true;
      break;
    }
  }
  if (is_space) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
      if (str[i] == ',') {
        count++;
      }
    }
    json_value *array = (json_value *)malloc((count + 1) * sizeof(json_value));
    int index = 0;
    int i = 0;
    int start;
    while (true) {
      if (str[i] == ',' || str[i] == '\0') {
        start = i;
        int len = start - i;
        char *data = (char *)malloc(len + 1);
        memcpy(data, str + i, len);
        data[len] = '\0';
        array[index].type = 4;
        array[index].data = data;
        array[index].length = len;
        index++;
        if (str[i] == '\0') {
          break;
        }
        i++;
      }
      i++;
    }
    value.type = 5;
    value.length = count + 1;
    value.data = array;
    return value;
  }
  long count = 0;
  for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] >= 'a' && str[i] <= 'z' && (str[i] - 'a') % 2 != 0) {
      count++;
    }
  }
  value.type = 2;
  value.length = count;
  return value;
}
