int _parse_format_specifier(char *format, int i, int *length, int *start,
                            int *end, int *caret) {
  int j = i;
  if (format[j] == '^') {
    j++;
    *caret = 1;
  } else {
    *caret = 0;
  }
  if (format[j] == '%') {
    j++;
    *length = 2;
    if (format[j] == 'c') {
      return 4;
    }
    if (format[j] == 'P') {
      return 7;
    }
    if (format[j] == 'c') {
      return 1;
    }
    if (format[j] == 'd') {
      return 2;
    }
    if (format[j] == 'i') {
      return 5;
    }
    if (format[j] == 'p') {
      return 6;
    }
    if (format[j] == 't') {
      return 9;
    }
    *start = j;
    *end = j;
    return 8;
  }
  if (format[j] == '[') {
    j++;
    *start = j + 1;
    while (format[j] != '\0' && format[j] != ']') {
      j++;
    }
    *end = j - 1;
    *length = *end - *start + 1;
    return 8;
  }
  if (format[j] == ' ') {
    *length = 1;
    return 3;
  }
  *length = 1;
  *start = j;
  *end = j;
  return 8;
}
