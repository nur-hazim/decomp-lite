void filter_string(char *input_str, char *filter_chars)
{
  char *write_ptr = input_str; // Pointer to track the write position in the destination string

  // Iterate through each character of the input string (param_1)
  while (*input_str != '\0') {
    char current_char = *input_str; // Current character to check
    char *filter_ptr = filter_chars; // Pointer to iterate through the filter string (param_2)
    int is_filtered = 0;

    // Check if the current character exists in the filter string
    while (*filter_ptr != '\0') {
      if (current_char == *filter_ptr) {
        is_filtered = 1; // Character found in filter list
        break;
      }
      filter_ptr++;
    }

    // If the character was not found in the filter string, keep it in the original string
    if (!is_filtered) {
      *write_ptr++ = current_char;
    }
    input_str++;
  }
  *write_ptr = '\0'; // Null-terminate the resulting filtered string
}
