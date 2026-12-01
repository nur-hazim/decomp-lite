t_line_info _parse_line(const char *line) {
  t_line_info info;
  unsigned n, i, j;
  char c, c2;
  if (line == NULL) {
    info.n = 0;
    info.data = NULL;
    return info;
  }
  c = line[0];
  n = 0;
  i = 0;
  j = 0;
  while (c != '\0') {
    c2 = line[i + 1];
    if (c == ' ') {
    } else if (c == 'o' && c2 == '|') {
      n++;
      i++;
    } else if (c == '.' && c2 == '|') {
      n++;
      i++;
    }
    c = c2;
    i++;
  }
  if (n == 0) {
    info.n = 0;
    info.data = NULL;
    return info;
  }
  info.data = malloc(n * sizeof(unsigned));
  if (info.data == NULL) {
    info.n = 0;
    return info;
  }
  i = 0;
  j = 0;
  c = line[0];
  while (j < n && c != '\0') {
    c2 = line[i + 1];
    if (c == ' ') {
    } else if (c == 'o' && c2 == '|') {
      info.data[j] = 2;
      j++;
      i++;
    } else if (c == '.' && c2 == '|') {
      info.data[j] = 1;
      j++;
      i++;
    }
    c = c2;
    i++;
  }
  info.n = n;
  return info;
}
