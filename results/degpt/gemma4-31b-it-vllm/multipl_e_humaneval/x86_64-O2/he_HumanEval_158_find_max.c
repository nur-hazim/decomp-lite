undefined8 find_string_with_most_unique_chars(long strings_array, ulong array_size)
{
  char char_map[264]; // Frequency/existence map for characters
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection
  byte *best_string = (byte *)0x0; // Pointer to the string with the most unique characters
  int max_unique_count = -1; // Track the highest number of unique characters found
  undefined8 result_ptr = 0;

  // Ensure the input array and its size are valid
  if (strings_array != 0 && array_size != 0) {
    // Iterate through the array of strings
    for (ulong index = 0; index < array_size; index++) {
      byte *current_string = *(byte **)(strings_array + index * 8); // Get pointer to current string
      if (current_string != (byte *)0x0) {
        memset(char_map, 0, 264); // Reset character map
        int current_unique_count = 0;
        byte *char_ptr = current_string;

        // Count unique characters in the current string
        while (*char_ptr != 0) {
          if (char_map[*char_ptr] == '\0') {
            char_map[*char_ptr] = '\x01'; // Mark character as seen
            current_unique_count++;
          }
          char_ptr++;
        }

        // Tie-breaking logic: if unique counts are equal, compare strings lexicographically
        if (best_string != (byte *)0x0 && current_unique_count == max_unique_count) {
          if (strcmp((char *)current_string, (char *)best_string) > 0) {
            // Logic for handling ties (currently no update to best_s here)
          }
        }
        
        // Update best_s if current string has more unique characters than previous best
        if (current_unique_count > max_unique_count) {
          max_unique_count = current_unique_count;
          best_string = current_string;
        }
      }
    }

    // If a valid string was found, allocate memory and return a copy of it
    if (best_string != (byte *)0x0) {
      size_t string_len = strlen((char *)best_string) + 1;
      void *allocated_copy = malloc(string_len);
      if (allocated_copy != (void *)0x0) {
        result_ptr = __memcpy_chk(allocated_copy, best_string, string_len, string_len);
      }
    }
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return result_ptr;
}
