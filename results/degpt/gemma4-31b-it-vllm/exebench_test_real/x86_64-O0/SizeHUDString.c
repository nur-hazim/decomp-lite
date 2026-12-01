void calculate_line_stats(char *input_string, int *out_max_len_scaled, int *out_line_count_scaled)
{
  int max_len = 0;    // Stores the length of the longest line
  int lines = 1;      // Counter for total number of lines
  int current_len = 0; // Tracks length of the current line being processed

  // Iterate through the string until the null terminator is reached
  for (; *input_string != '\0'; input_string++) {
    if (*input_string == '\n') {
      // Newline encountered: increment line count and reset current line length
      lines++;
      current_len = 0;
    } else {
      // Character encountered: increment current line length
      current_len++;
      // Update max_len if the current line is the longest found so far
      if (current_len > max_len) {
        max_len = current_len;
      }
    }
  }
  
  // Store the maximum line length scaled by 8 in the second parameter
  *out_max_len_scaled = max_len * 8;
  // Store the total line count scaled by 8 in the third parameter
  *out_line_count_scaled = lines * 8;
}
