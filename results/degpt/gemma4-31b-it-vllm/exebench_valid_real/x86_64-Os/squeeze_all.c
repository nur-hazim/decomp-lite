void filter_string(char *input_str, char *filter_chars)
{
  int write_idx = 0; // Index for the write position in the modified string

  // Iterate through each character of the first string
  for (char *read_ptr = input_str; *read_ptr != '\0'; read_ptr++) {
    char current_char = *read_ptr;
    bool is_filtered = false; // Flag to track if character is found in param_2

    // Check if current character exists in the second string (filter list)
    for (char *filter_ptr = filter_chars; *filter_ptr != '\0'; filter_ptr++) {
      if (*filter_ptr == current_char) {
        is_filtered = true;
        break;
      }
    }

    // If character was not found in param_2, keep it in param_1
    if (!is_filtered) {
      input_str[write_idx++] = current_char;
    }
  }
  // Null-terminate the resulting filtered string
  input_str[write_idx] = '\0';
}
