void filter_string(char *input_str, char *filter_chars)
{
  int write_index = 0;
  char *read_ptr = input_str;

  // Iterate through each character of the input string
  while (*read_ptr != '\0') {
    char current_char = *read_ptr;
    char *filter_ptr = filter_chars;
    int is_filtered = 0;

    // Check if the current character exists in the filter string (param_2)
    while (*filter_ptr != '\0') {
      if (*filter_ptr == current_char) {
        is_filtered = 1;
        break;
      }
      filter_ptr++;
    }

    // If character is not found in the filter string, keep it in the original string
    if (!is_filtered) {
      input_str[write_index++] = current_char;
    }
    read_ptr++;
  }
  // Null-terminate the modified string
  input_str[write_index] = '\0';
}
