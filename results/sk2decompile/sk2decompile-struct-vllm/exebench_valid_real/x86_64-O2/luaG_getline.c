int _get_line_length(int *line_lengths, int x, int y, int *start_line) {
  int i, len, start;
  if (line_lengths == NULL || x == -1) return -1;
  i = (start_line == NULL) ? 0 : *start_line;
  if (line_lengths[i] < 0) {
    y -= line_lengths[i];
    i++;
  }
  for (;;) {
    if (line_lengths[i] <= x) {
      len = y;
      start = i;
      i++;
      while (line_lengths[i] <= x) {
        len++;
        i++;
        if (line_lengths[i] < 0) {
          len -= line_lengths[i];
          i++;
        }
      }
      if (start_line != NULL) *start_line = start;
      return len;
    }
    y--;
    i--;
    if (line_lengths[i] < 0) {
      y += line_lengths[i];
      i--;
    }
  }
}
