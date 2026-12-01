void remove_duplicate_chars(char *str)
{
  /* Check for null pointer or empty/single-character string */
  if (str == (char *)0x0 || str[1] == '\0') {
    return;
  }

  char *current_ptr = str;
  char current_char = str[1];

  /* First pass: Mark duplicate characters with -1 starting from the second character */
  do {
    char *search_ptr = str;
    char *next_ptr = current_ptr + 1;
    do {
      if (*search_ptr == current_char) {
        *next_ptr = -1; // Mark as duplicate
        break;
      }
      search_ptr++;
    } while (next_ptr != search_ptr);
    current_ptr = next_ptr;
    current_char = current_ptr[2];
  } while (current_char != '\0');

  current_char = str[1];
  if (current_char != '\0') {
    /* Find the end of the first sequence of non-marked characters */
    uint write_idx = 1;
    while (current_char != -1) {
      write_idx++;
      current_char = str[write_idx];
      if (current_char == '\0') return;
    }

    /* Skip over the marked characters (-1) to find the next valid character */
    char *read_ptr = str + write_idx + 1;
    while (*read_ptr == -1) {
      read_ptr++;
    }

    /* Second pass: Shift remaining valid characters forward to fill gaps */
    current_char = *read_ptr;
    if (current_char != '\0') {
      char *scan_ptr = read_ptr + 1;
      do {
        char *temp_ptr = scan_ptr;
        /* Skip marked characters */
        while (current_char == -1) {
          current_char = *scan_ptr;
          scan_ptr++;
          temp_ptr = scan_ptr;
          if (current_char == '\0') goto LAB_001011c4;
        }
        /* Move valid character to the current write position */
        str[write_idx] = current_char;
        write_idx++;
        *temp_ptr = -1;
        current_char = *scan_ptr;
        scan_ptr++;
      } while (current_char != '\0');
    }
LAB_001011c4:
    /* Null-terminate the modified string */
    str[write_idx] = '\0';
  }
}
