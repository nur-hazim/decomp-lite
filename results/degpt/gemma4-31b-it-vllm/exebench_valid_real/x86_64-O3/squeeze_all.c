void filter_string(char *input_str, char *filter_list)
{
  int write_index = 0;
  char *read_ptr = input_str;

  // Iterate through each character of the first string
  while (*read_ptr != '\0') {
    char current_char = *read_ptr;
    bool is_filtered = false;
    char *filter_ptr = filter_list;

    // Check if the current character exists in the second string (filter list)
    while (*filter_ptr != '\0') {
      if (*filter_ptr == current_char) {
        is_filtered = true;
        break;
      }
      filter_ptr++;
    }

    // If the character was not found in the filter list, keep it in the first string
    if (!is_filtered) {
      input_str[write_index++] = current_char;
    }
    read_ptr++;
  }
  // Null-terminate the modified string
  input_str[write_index] = '\0';
}
