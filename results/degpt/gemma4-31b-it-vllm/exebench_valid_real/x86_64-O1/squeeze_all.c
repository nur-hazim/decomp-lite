void remove_common_chars(char *str1, char *str2)
{
  int write_index = 0;
  // Iterate through each character of the first string
  for (char *current_char_ptr = str1; *current_char_ptr != '\0'; current_char_ptr++) {
    bool is_present = false;
    // Check if the current character exists in the second string
    for (char *search_ptr = str2; *search_ptr != '\0'; search_ptr++) {
      if (*search_ptr == *current_char_ptr) {
        is_present = true;
        break;
      }
    }
    // If the character is not found in param_2, keep it in param_1
    if (!is_present) {
      str1[write_index++] = *current_char_ptr;
    }
  }
  // Null-terminate the modified string
  str1[write_index] = '\0';
}
