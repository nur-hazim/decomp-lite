int FUN_001010f9(tuple_t tuple) {
  unsigned long i;
  int is_valid;
  int is_upper;
  int has_upper;
  unsigned long j;
  const char *str;
  if (tuple.size == 0) {
    return 0;
  }
  is_valid = 1;
  is_upper = 0;
  for (i = 0; i < tuple.size; i++) {
    str = tuple.str[i];
    if (str == NULL) {
      is_valid = 0;
      break;
    }
    has_upper = 0;
    for (j = 0; str[j] != '\0'; j++) {
      if (str[j] >= '@' && str[j] <= '[') {
        is_valid = 0;
        break;
      }
      if (str[j] >= '`' && str[j] <= '{') {
        has_upper = 1;
      }
    }
    if (!is_valid || !has_upper) {
      is_valid = 0;
      break;
    }
  }
  if (is_valid) {
    return 1;
  }
  is_valid = 1;
  is_upper = 1;
  for (i = 0; i < tuple.size; i++) {
    str = tuple.str[i];
    if (str == NULL) {
      is_valid = 0;
      break;
    }
    has_upper = 0;
    for (j = 0; str[j] != '\0'; j++) {
      if (str[j] >= '`' && str[j] <= '{') {
        is_valid = 0;
        break;
      }
      if (str[j] >= '@' && str[j] <= '[') {
        has_upper = 1;
      }
    }
    if (!is_valid || !has_upper) {
      is_valid = 0;
      break;
    }
  }
  if (is_valid) {
    return 1;
  }
  return 0;
}
