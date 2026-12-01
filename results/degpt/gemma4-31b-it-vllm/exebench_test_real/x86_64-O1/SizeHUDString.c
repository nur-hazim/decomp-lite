void calculate_line_stats(char *input_string, int *out_max_len, int *out_line_count)
{
  int max_len = 0;      // Stores the length of the longest line found
  int line_count = 1;   // Tracks the total number of lines
  int current_len = 0;  // Tracks the length of the current line being processed

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    if (*input_string == '\n') {
      // Newline encountered: increment line count and reset current line length
      line_count++;
      current_len = 0;
    } else {
      // Character encountered: increment current line length and update max_len if necessary
      current_len++;
      if (current_len > max_len) {
        max_len = current_len;
      }
    }
    input_string++; // Move to the next character in the string
  }

  // Store results multiplied by 8 (left shift by 3) into the provided pointers
  *out_max_len = max_len << 3;
  *out_line_count = line_count << 3;
}
