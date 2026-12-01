int _parse_format_specifier(char *format, int i, int *length, int *start,
                            int *end, int *is_left_justified) {
  int type;
  if (format[i] == '^') {
    i++;
    *is_left_justified = 1;
  } else {
    *is_left_justified = 0;
  }
  if (format[i] == '%') {
    i++;
    *length = 2;
    if (format[i] == 'd') {
      type = 2;
    } else if (format[i] == 'e') {
      type = 6;
    } else if (format[i] == 'P') {
      type = 7;
    } else if (format[i] == 'c') {
      type = 1;
    } else if (format[i] == 'C') {
      type = 4;
    } else if (format[i] == 'p') {
      type = 6;
    } else if (format[i] == 't') {
      type = 9;
    } else if (format[i] == 'i') {
      type = 5;
    } else {
      *start = i;
      *end = i;
      type = 8;
    }
  } else if (format[i] == '[') {
    int j;
    *start = i + 2;
    for (j = i; format[j] != '\0'; j++) {
      if (format[j] == ']') {
        break;
      }
    }
    *end = j - 1;
    *length = *end - *start + 1;
    type = 8;
  } else if (format[i] == ' ') {
    *length = 1;
    type = 3;
  } else {
    *length = 1;
    *start = i;
    *end = i;
    type = 8;
  }
  return type;
}
