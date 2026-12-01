void remove_chars(char *target_str, char *filter_str)
{
  // Iterate through each character in the filter string (param_2)
  for (; *filter_str != '\0'; filter_str++) {
    int write_index = 0;
    // Iterate through the target string (param_1) to remove occurrences of the current filter character
    for (char *read_ptr = target_str; *read_ptr != '\0'; read_ptr++) {
      // If the current character does not match the filter character, keep it
      if (*read_ptr != *filter_str) {
        target_str[write_index++] = *read_ptr;
      }
    }
    // Null-terminate the modified string
    target_str[write_index] = '\0';
  }
}
