void remove_common_chars(char *source_str, char *filter_str)
{
  int write_index = 0;
  char *read_ptr = source_str;

  // Iterate through each character of the first string
  while (*read_ptr != '\0') {
    char current_char = *read_ptr;
    bool is_present = false;
    char *filter_ptr = filter_str;

    // Check if the current character exists in the second string
    while (*filter_ptr != '\0') {
      if (*filter_ptr == current_char) {
        is_present = true;
        break;
      }
      filter_ptr++;
    }

    // If character is not found in param_2, keep it in param_1
    if (!is_present) {
      source_str[write_index++] = current_char;
    }
    read_ptr++;
  }
  // Null-terminate the modified string
  source_str[write_index] = '\0';
}
