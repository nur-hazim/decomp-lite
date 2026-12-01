void calculate_line_stats(char *input_string, int *max_line_len_bits, int *total_lines_bits)
{
  int current_line_len = 0; // Current line length counter
  int max_line_len = 0; // Maximum line length found
  int line_count = 1; // Total line count

  // Handle empty string case
  if (*input_string == '\0') {
    *max_line_len_bits = 0;
    *total_lines_bits = 8;
    return;
  }

  do {
    // Skip newline characters and increment line count
    while (*input_string == '\n') {
      input_string++;
      line_count++;
      current_line_len = 0; // Reset current line length
      if (*input_string == '\0') goto LAB_0010114c;
    }
    
    // Increment current line length and update maximum if necessary
    current_line_len++;
    if (max_line_len < current_line_len) {
      max_line_len = current_line_len;
    }
    input_string++;
  } while (*input_string != '\0');

LAB_0010114c:
  // Store results multiplied by 8 (bit-shift left by 3)
  *max_line_len_bits = max_line_len << 3; // Max line length * 8
  *total_lines_bits = line_count << 3; // Total lines * 8
}
