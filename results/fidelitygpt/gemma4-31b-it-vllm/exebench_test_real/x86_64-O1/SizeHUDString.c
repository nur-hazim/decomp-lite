void calculate_buffer_sizes(char *str, int *max_line_len, int *line_count)
{
  char current_char;
  int current_line_len;
  int max_len;
  int count;
  
  current_char = *str;
  if (current_char == '\0') {
    max_len = 0;
    count = 1;
  }
  else {
    current_line_len = 0;
    max_len = 0;
    count = 1;
    do {
      if (current_char == '\n') {
        count = count + 1;
        current_line_len = 0;
      }
      else {
        current_line_len = current_line_len + 1;
        if (max_len < current_line_len) {
          max_len = current_line_len;
        }
      }
      str = str + 1;
      current_char = *str;
    } while (current_char != '\0');
  }
  *max_line_len = max_len << 3; //fixed
  *line_count = count << 3; //fixed
} //fixed
