json_value _json_value_max(json_value a, json_value b) {
  double a_value = 0.0;
  double b_value = 0.0;
  if (a.type == 2) {
    a_value = (double)a.u.integer;
  } else if (a.type == 3) {
    a_value = a.dbl;
  } else if (a.type == 4 && a.valuestring) {
    size_t len = strlen(a.valuestring);
    char *str = malloc(len + 1);
    if (str) {
      memcpy(str, a.valuestring, len + 1);
      for (size_t i = 0; i < len; i++) {
        if (str[i] == ',') {
          str[i] = '.';
        }
      }
      a_value = strtod(str, NULL);
      free(str);
    }
  }
  if (b.type == 2) {
    b_value = (double)b.u.integer;
  } else if (b.type == 3) {
    b_value = b.dbl;
  } else if (b.type == 4 && b.valuestring) {
    size_t len = strlen(b.valuestring);
    char *str = malloc(len + 1);
    if (str) {
      memcpy(str, b.valuestring, len + 1);
      for (size_t i = 0; i < len; i++) {
        if (str[i] == ',') {
          str[i] = '.';
        }
      }
      b_value = strtod(str, NULL);
      free(str);
    }
  }
  if (a_value > b_value) {
    return a;
  } else if (b_value > a_value) {
    return b;
  } else {
    json_value empty = {0};
    empty.type = 0;
    return empty;
  }
}
