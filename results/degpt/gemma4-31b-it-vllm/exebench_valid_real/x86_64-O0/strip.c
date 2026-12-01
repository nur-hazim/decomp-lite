void remove_duplicate_chars(long str)
{
  int current_idx;
  int compare_idx;
  int write_idx;
  int read_idx;

  // Return immediately if the input pointer is null
  if (str == 0) {
    return;
  }

  // Identify duplicate characters in the string and mark them with 0xff
  for (current_idx = 1; *(char *)(str + current_idx) != '\0'; current_idx++) {
    for (compare_idx = 0; compare_idx < current_idx; compare_idx++) {
      if (*(char *)(str + compare_idx) == *(char *)(str + current_idx)) {
        *(char *)(str + current_idx) = (char)0xff;
        break;
      }
    }
  }

  // Find the index of the first marked duplicate character (0xff)
  current_idx = 1;
  while (*(char *)(str + current_idx) != '\0' && *(char *)(str + current_idx) != (char)0xff) {
    current_idx++;
  }

  // If no duplicates were found, exit
  if (*(char *)(str + current_idx) == '\0') {
    return;
  }

  // Define the range of the first block of duplicate markers
  write_idx = current_idx;
  while (*(char *)(str + current_idx) == (char)0xff) {
    current_idx++;
  }
  read_idx = current_idx;

  // Shift non-duplicate characters forward to fill the gaps left by 0xff
  while (*(char *)(str + read_idx) != '\0') {
    if (*(char *)(str + read_idx) != (char)0xff) {
      *(char *)(str + write_idx) = *(char *)(str + read_idx);
      *(char *)(str + read_idx) = (char)0xff;
      write_idx++;
    }
    read_idx++;
  }
  
  // Null-terminate the string at the new end position
  *(char *)(str + write_idx) = 0;
}
