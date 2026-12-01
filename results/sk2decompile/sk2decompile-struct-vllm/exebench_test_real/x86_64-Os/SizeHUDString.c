void _get_size(char *data, int *width, int *height) {
  int line_width = 0;
  int max_width = 0;
  int line_count = 1;
  int i;
  for (i = 0; data[i] != '\0'; i++) {
    if (data[i] == '\n') {
      line_count++;
      line_width = 0;
    } else {
      line_width++;
      if (max_width < line_width) max_width = line_width;
    }
  }
  *width = max_width * 8;
  *height = line_count * 8;
}
