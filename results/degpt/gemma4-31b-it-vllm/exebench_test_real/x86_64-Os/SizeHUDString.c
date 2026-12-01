void calculate_line_stats(char *input_string, int *max_len_out, int *line_count_out)
{
  int max_len = 0;      // Tracks the length of the longest line
  int current_len = 0;  // Tracks the length of the current line
  int line_count = 1;   // Tracks total number of lines

  // Iterate through the string until the null terminator is reached
  for (; *input_string != '\0'; input_string++) {
    if (*input_string == '\n') {
      // Newline encountered: increment line count and reset current line length
      line_count++;
      current_len = 0;
    } else {
      // Character encountered: increment current line length and update max length if necessary
      current_len++;
      if (current_len > max_len) {
        max_len = current_len;
      }
    }
  }
  
  // Store max length multiplied by 8 (shifted left by 3) into param_2
  *max_len_out = max_len << 3;
  // Store line count multiplied by 8 (shifted left by 3) into param_3
  *line_count_out = line_count << 3;
}
