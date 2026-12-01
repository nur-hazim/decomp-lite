void remove_duplicate_chars(long str)
{
  long current_idx;
  ulong write_idx;
  char current_char;

  // Check if the input pointer is null
  if (str == 0) {
    return;
  }

  current_idx = 1;
  do {
    // Check if the current character is the null terminator
    if (*(char *)(str + current_idx) == '\0') {
      write_idx = 1;
      // Skip over any previously marked characters (-1) to find the first available slot
      while (*(char *)(str + write_idx) != -1) {
        if (*(char *)(str + write_idx) == '\0') {
          return;
        }
        write_idx++;
      }
      
      // Find the start of the remaining unprocessed characters
      long scan_idx = (long)write_idx;
      while (*(char *)(str + scan_idx) == -1) {
        scan_idx++;
      }

      current_idx = scan_idx;
      // Compact the string by moving non-marked characters to the front
      while (1) {
        current_char = *(char *)(str + current_idx);
        if (current_char == '\0') break;
        if (current_char != -1) {
          *(char *)(str + write_idx) = current_char;
          write_idx++;
          *(char *)(str + current_idx) = -1;
        }
        current_idx++;
      }
      // Null-terminate the compacted string
      *(char *)(str + write_idx) = '\0';
      return;
    }

    // Duplicate detection: check if current character appeared previously
    long compare_idx = 0;
    while (compare_idx < current_idx) {
      if (*(char *)(str + compare_idx) == *(char *)(str + current_idx)) {
        // Mark duplicate character for removal
        *(char *)(str + current_idx) = -1;
        break;
      }
      compare_idx++;
    }
    current_idx++;
  } while (1);
}
