void remove_duplicates(char *str)
{
  /* Check for null pointer or string with length less than 2 */
  if (str == (char *)0x0 || str[1] == '\0') {
    return;
  }

  /* Mark duplicate characters (starting from the second char) with -1 */
  char *current_char_ptr = str + 1;
  while (*current_char_ptr != '\0') {
    char current_char = *current_char_ptr;
    char *compare_ptr = str;
    while (compare_ptr != current_char_ptr) {
      if (*compare_ptr == current_char) {
        *current_char_ptr = -1; // Mark as duplicate
        break;
      }
      compare_ptr++;
    }
    current_char_ptr++;
  }

  /* Find the index of the first marked duplicate or the end of string */
  ulong first_dup_idx = 1;
  while (str[first_dup_idx] != -1 && str[first_dup_idx] != '\0') {
    first_dup_idx++;
  }

  /* If no duplicates were found, exit */
  if (str[first_dup_idx] == '\0') {
    return;
  }

  /* Identify the range of consecutive duplicates to be skipped */
  ulong write_idx = first_dup_idx;
  ulong read_idx = first_dup_idx + 1;
  while (str[read_idx] == -1) {
    read_idx++;
  }

  /* Shift remaining non-duplicate characters forward to fill gaps */
  if (first_dup_idx != 0) {
    char *remaining_ptr = str + read_idx;
    while (*remaining_ptr != '\0') {
      if (*remaining_ptr != -1) {
        str[write_idx++] = *remaining_ptr;
      }
      *remaining_ptr++ = -1; // Clear processed characters
    }
    str[write_idx] = '\0'; // Null-terminate the resulting string
  }
}
