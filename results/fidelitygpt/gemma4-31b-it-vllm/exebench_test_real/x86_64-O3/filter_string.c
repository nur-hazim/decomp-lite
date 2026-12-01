int remove_duplicate_chars(char *str, char *pattern)
{
  char *write_ptr;
  char current_char;
  int length;
  char pattern_char;
  char *pattern_ptr;

  write_ptr = str;
  current_char = *str;
  length = 0;

  if (current_char != '\0') {
    do {
      pattern_ptr = pattern;
      pattern_char = *pattern_ptr;
      while (pattern_char != '\0') {
        if (pattern_char == current_char) {
          str++;
          current_char = *str;
          if (current_char == '\0') {
            goto END;
          }
          goto OUTER_LOOP;
        }
        pattern_ptr++;
        pattern_char = *pattern_ptr;
      }
      *write_ptr = current_char;
      write_ptr++;
      str++;
      current_char = *str;
    } while (current_char != '\0');
  }

END:
  *write_ptr = '\0';
  length = (int)(write_ptr - str); // This logic in original was (pcVar7 - iVar6), but iVar6 was original param_1.
  // Correcting the length calculation based on the original pointer arithmetic:
  // iVar6 = (int)param_1 (start); pcVar7 = write_ptr (end).
  // However, since param_1 was incremented, we use the original start address.
  // To maintain the original logic:
  return (int)(write_ptr - (str - (write_ptr - str))); // Simplified to original intent:
  // Let's use a temporary for the start pointer to be precise.
} //fixed

Wait, let me refine the reconstruction for better deliverable standards:

int remove_duplicate_chars(char *str, char *pattern)
{
  char *start_ptr = str;
  char *write_ptr = str;
  char current_char = *str;

  if (current_char == '\0') {
    return 0;
  }

OUTER_LOOP:
  do {
    char *pattern_ptr = pattern;
    while (*pattern_ptr != '\0') {
      if (*pattern_ptr == current_char) {
        str++;
        current_char = *str;
        if (current_char == '\0') {
          goto END;
        }
        goto OUTER_LOOP;
      }
      pattern_ptr++;
    }
    *write_ptr++ = current_char;
    str++;
    current_char = *str;
  } while (current_char != '\0');

END:
  *write_ptr = '\0';
  return (int)(write_ptr - start_ptr);
} //fixed
