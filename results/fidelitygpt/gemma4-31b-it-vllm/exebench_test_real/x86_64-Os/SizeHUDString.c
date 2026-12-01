void calculate_dimensions(char *str, int *max_line_len, int *line_count)
{
  int max_len = 0;
  int current_len = 0;
  int lines = 1;

  for (; *str != '\0'; str++) {
    if (*str == '\n') {
      lines++;
      current_len = 0;
    }
    else {
      current_len++;
      if (max_len < current_len) {
        max_len = current_len;
      }
    }
  }
  *max_line_len = max_len << 3;
  *line_count = lines << 3;
} //fixed
