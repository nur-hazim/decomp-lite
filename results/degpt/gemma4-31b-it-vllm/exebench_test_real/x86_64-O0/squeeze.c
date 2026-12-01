void remove_chars_from_string(long target_str, long chars_to_remove)
{
  undefined4 remove_idx, target_idx, write_idx;

  // Iterate through each character of the second string (param_2)
  for (remove_idx = 0; *(char *)(chars_to_remove + remove_idx) != '\0'; remove_idx++) {
    write_idx = 0;
    // Iterate through each character of the first string (param_1)
    for (target_idx = 0; *(char *)(target_str + target_idx) != '\0'; target_idx++) {
      // If the current character in param_1 does not match the current character in param_2
      if (*(char *)(target_str + target_idx) != *(char *)(chars_to_remove + remove_idx)) {
        // Keep the character in param_1 by shifting it to the current write position (k)
        *(char *)(target_str + write_idx) = *(char *)(target_str + target_idx);
        write_idx++;
      }
    }
    // Null-terminate the modified param_1 string
    *(char *)(target_str + write_idx) = 0;
  }
}
