void remove_chars(long source_str, long chars_to_remove)
{
  undefined4 read_idx;
  undefined4 search_idx;
  undefined4 write_idx;

  write_idx = 0;
  // Iterate through each character of the first string (param_1)
  for (i = 0; *(char *)(param_1 + i) != '\0'; i++) {
    bool found = false;
    // Check if the current character exists in the second string (param_2)
    for (j = 0; *(char *)(param_2 + j) != '\0'; j++) {
      if (*(char *)(param_1 + i) == *(char *)(param_2 + j)) {
        found = true;
        break;
      }
    }
    // If the character was not found in param_2, keep it in param_1
    if (!found) {
      *(char *)(param_1 + write_idx) = *(char *)(param_1 + i);
      write_idx++;
    }
  }
  // Null-terminate the modified string
  *(char *)(param_1 + write_idx) = 0;
}
