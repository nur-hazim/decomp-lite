void calculate_buffer_sizes(char *input_string, int *max_line_length, int *line_count)
{
  char *current_char;
  int lines = 1;
  int max_len = 0;
  int current_len = 0;
  
  for (current_char = input_string; *current_char != '\0'; current_char++) {
    if (*current_char == '\n') {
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
  *max_line_length = max_len * 8; //fixed
  *line_count = lines * 8; //fixed
} //fixed
