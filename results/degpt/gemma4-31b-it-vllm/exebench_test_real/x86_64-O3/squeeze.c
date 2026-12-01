void remove_chars(char *source_str, char *filter_str)
{
  // Iterate through each character in the filter string (param_2)
  while (*filter_str != '\0') {
    char char_to_remove = *filter_str;
    int write_pos = 0;
    int read_pos = 0;

    // Iterate through the target string (param_1) to remove occurrences of the current target character
    while (source_str[read_pos] != '\0') {
      // If the current character is not the one to be removed, keep it
      if (source_str[read_pos] != char_to_remove) {
        source_str[write_pos++] = source_str[read_pos];
      }
      read_pos++;
    }
    // Null-terminate the modified string
    source_str[write_pos] = '\0';
    // Move to the next character in the filter string
    filter_str++;
  }
}
