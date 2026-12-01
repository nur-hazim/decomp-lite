undefined8 find_string_with_min_unique_chars(long strings_array, ulong strings_count)
{
  char char_map[256]; // Frequency map/bitset to track unique characters
  long stack_canary;       // Stack canary for buffer overflow protection
  byte *best_string = (byte *)0x0; // Pointer to the string with the fewest unique characters
  int min_unique_count = -1;        // Minimum number of unique characters found so far
  ulong index = 0;
  undefined8 result_string = 0;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Initialize stack canary
  
  // Ensure the array of strings (param_1) and the count (param_2) are valid
  if (strings_array != 0 && strings_count != 0) {
    do {
      // Retrieve the current string from the array of pointers
      byte *current_string = *(byte **)(strings_array + index * 8);
      if (current_string != (byte *)0x0) {
        memset(char_map, 0, 256); // Reset unique character tracker
        int current_unique_count = 0;
        byte *char_ptr = current_string;
        
        // Calculate the number of unique characters in the current string
        while (*char_ptr != 0) {
          if (char_map[(unsigned char)*char_ptr] == '\0') {
            char_map[(unsigned char)*char_ptr] = '\x01';
            current_unique_count++;
          }
          char_ptr++;
        }

        // Update best_s if:
        // 1. It's the first valid string encountered
        // 2. Current string has fewer unique characters than the previous best
        // 3. Unique counts are tied, but current string is lexicographically smaller
        if (best_string == (byte *)0x0 || current_unique_count < min_unique_count || 
           (current_unique_count == min_unique_count && strcmp((char *)current_string, (char *)best_string) < 0)) {
          best_string = current_string;
          min_unique_count = current_unique_count;
        }
      }
      index++;
    } while (index < strings_count);

    // If a winning string was found, allocate memory and return a copy of it
    if (best_string != (byte *)0x0) {
      size_t string_len = strlen((char *)best_string);
      void *allocated_buffer = malloc(string_len + 1);
      if (allocated_buffer != (void *)0x0) {
        result_string = __strcpy_chk(allocated_buffer, best_string, string_len + 1);
      }
    }
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return result_string;
}
