void _get_next_line(int *line, int *buf, unsigned long buf_size) {
  unsigned long i = 0;
  while (i + 1 < buf_size) {
    if (buf[i] == 0) {
      break;
    }
    *line = buf[i];
    line++;
    i++;
  }
  *line = 0;
  while (buf[i] != 0) {
    i++;
  }
}
