void calculate_buffer_sizes(char *input_str, int *max_line_len, int *total_len)
{
  char current_char;
  int current_line_len;
  int max_len;
  int total_chars;
  
  current_char = *input_str;
  if (current_char == '\0') {
    *max_line_len = 0;
    *total_len = 8;
    return; //fixed
  }
  current_line_len = 0;
  max_len = 0;
  total_chars = 1;
  do {
    while (current_char == '\n') {
      current_char = *input_str; //fixed
      input_str++;
      total_chars++;
      current_line_len = 0;
      if (current_char == '\0') break; //fixed
    }
    current_line_len++;
    if (max_len < current_line_len) {
      max_len = current_line_len;
    }
    current_char = *input_str; //fixed
    input_str++;
  } while (current_char != '\0');
  
  *max_line_len = max_len << 3;
  *total_len = total_chars << 3;
  return; //fixed
}
