bool _parse_hex(char *line, int start, int *value, int *length) {
  int i;
  int end;
  bool done;
  *value = 0;
  i = start;
  done = false;
  while (!done) {
    if (line[i] >= '0' && line[i] <= '9') {
      *value = *value * 16 + line[i] - '0';
    } else if (line[i] >= 'A' && line[i] <= 'F') {
      *value = *value * 16 + line[i] - 'A' + 10;
    } else if (line[i] >= 'a' && line[i] <= 'f') {
      *value = *value * 16 + line[i] - 'a' + 10;
    } else {
      end = i;
      done = true;
    }
    if (i > start + 7) {
      *length = 8;
      done = true;
    }
    i++;
  }
  if (end > start) {
    *length = end - start;
    return true;
  } else {
    return false;
  }
}
