void _get_font_size(char *font, int *width, int *height) {
  int i = 0;
  int max_width = 0;
  int max_height = 1;
  int cur_width = 0;
  while (font[i] != '\0') {
    if (font[i] == '\n') {
      max_height++;
      cur_width = 0;
    } else {
      cur_width++;
      if (cur_width > max_width) max_width = cur_width;
    }
    i++;
  }
  *width = max_width * 8;
  *height = max_height * 8;
}
