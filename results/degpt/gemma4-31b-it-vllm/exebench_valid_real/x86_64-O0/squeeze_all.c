void remove_common_chars(long str1, long str2)
{
  undefined4 read_idx;
  undefined4 search_idx;
  undefined4 write_idx = 0;

  // Iterate through each character of the first string (param_1)
  for (read_idx = 0; *(char *)(str1 + read_idx) != '\0'; read_idx++) {
    bool found = false;
    
    // Check if the current character exists in the second string (param_2)
    for (search_idx = 0; *(char *)(str2 + search_idx) != '\0'; search_idx++) {
      if (*(char *)(str1 + read_idx) == *(char *)(str2 + search_idx)) {
        found = true;
        break;
      }
    }
    
    // If the character was not found in param_2, keep it in param_1
    if (!found) {
      *(char *)(str1 + write_idx) = *(char *)(str1 + read_idx);
      write_idx++;
    }
  }
  // Null-terminate the modified string
  *(char *)(str1 + write_idx) = 0;
}
