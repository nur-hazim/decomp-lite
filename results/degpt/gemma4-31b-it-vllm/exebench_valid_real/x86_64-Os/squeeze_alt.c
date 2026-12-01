void filter_string(char *input_str, char *filter_chars)
{
  int write_index = 0;
  char *read_ptr = input_str;

  do {
    char current_char = *read_ptr;
    // Check for end of string in param_1
    if (current_char == '\0') {
      input_str[write_index] = '\0'; // Null-terminate the modified string
      return;
    }

    bool is_filtered = false;
    char *filter_ptr = filter_chars;
    // Check if current character exists in the filter string (param_2)
    while (*filter_ptr != '\0') {
      if (*filter_ptr == current_char) {
        is_filtered = true;
        break;
      }
      filter_ptr++;
    }

    // If character is not in param_2, keep it in param_1
    if (!is_filtered) {
      input_str[write_index++] = current_char;
    }
    read_ptr++;
  } while (true);
}
