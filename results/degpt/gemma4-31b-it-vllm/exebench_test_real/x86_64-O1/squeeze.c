void remove_chars(char *target_str, char *filter_str)
{
  // Return immediately if the filter string is empty
  if (*filter_str == '\0') {
    return;
  }
  
  // Iterate through each character in the filter string (param_2)
  do {
    int write_index = 0;
    // Iterate through the target string (param_1) to remove occurrences of the current filter character
    for (char *read_ptr = target_str; *read_ptr != '\0'; read_ptr++) {
      // If the current character does not match the filter character, keep it
      if (*filter_str != *read_ptr) {
        target_str[write_index++] = *read_ptr;
      }
    }
    // Null-terminate the modified string
    target_str[write_index] = '\0';
    // Move to the next character in the filter string
    filter_str++;
  } while (*filter_str != '\0');
}
