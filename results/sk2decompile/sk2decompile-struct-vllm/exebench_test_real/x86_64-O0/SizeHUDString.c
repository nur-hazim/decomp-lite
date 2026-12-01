void _get_font_size(char *font, int *width, int *height) {
  char *p;
  int lines = 1;
  int max_width = 0;
  int width_count = 0;
  for (p = font; *p != '\0'; p++) {
    if (*p == '\n') {
      lines++;
      width_count = 0;
    } else {
      width_count++;
      if (max_width < width_count) max_width = width_count;
    }
  }
  *width = max_width * 8;
  *height = lines * 8;
}
