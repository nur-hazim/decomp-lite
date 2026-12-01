struct st_range_t
range_minmax(struct st_range_t range) {
  struct st_range_t result;
  double min = 0;
  double max = 0;

  if (range.min_type == 2) {
    min = (double)range.min_int;
  } else if (range.min_type == 3) {
    min = (double)range.min_double;
  } else if (range.min_type == 4 && range.min_str) {
    size_t i;
    size_t len = strlen(range.min_str);
    char *str = malloc(len + 1);
    if (str) {
      memcpy(str, range.min_str, len + 1);
      for (i = 0; i < len; i++) {
        if (str[i] == ',') {
          str[i] = '.';
        }
      }
      min = strtod(str, NULL);
      free(str);
    }
  }

  if (range.max_type == 2) {
    max = (double)range.max_int;
  } else if (range.max_type == 3) {
    max = (double)range.max_double;
  } else if (range.max_type == 4 && range.max_str) {
    size_t i;
    size_t len = strlen(range.max_str);
    char *str = malloc(len + 1);
    if (str) {
      memcpy(str, range.max_str, len + 1);
      for (i = 0; i < len; i++) {
        if (str[i] == ',') {
          str[i] = '.';
        }
      }
      max = strtod(str, NULL);
      free(str);
    }
  }

  if (min > max) {
    result = range;
  } else if (min < max) {
    result.min_type = range.max_type;
    result.min_int = range.max_int;
    result.min_double = range.max_double;
    result.min_str = range.max_str;
    result.max_type = range.min_type;
    result.max_int = range.min_int;
    result.max_double = range.min_double;
    result.max_str = range.min_str;
  } else {
    memset(&result, 0, sizeof(struct st_range_t));
    result.min_type = 0;
  }

  return result;
}
