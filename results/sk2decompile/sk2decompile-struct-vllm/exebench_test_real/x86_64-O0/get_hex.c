bool _parse_hex_byte(char *line, int start, int *byte, int *length) {
  bool done = false;
  int i;
  *byte = 0;
  i = start;
  while (!done) {
    if ((line[i] >= '0') && (line[i] <= '9')) {
      *byte = *byte << 4;
      *byte += line[i] - '0';
    } else if ((line[i] >= 'A') && (line[i] <= 'F')) {
      *byte = *byte << 4;
      *byte += line[i] - 'A' + 10;
    } else if ((line[i] >= 'a') && (line[i] <= 'f')) {
      *byte = *byte << 4;
      *byte += line[i] - 'a' + 10;
    } else {
      done = true;
      *length = i - start;
    }
    if (i > start + 7) {
      done = true;
      *length = 8;
    }
    i++;
  }
  if (i > start + 1) {
    return true;
  } else {
    return false;
  }
}
