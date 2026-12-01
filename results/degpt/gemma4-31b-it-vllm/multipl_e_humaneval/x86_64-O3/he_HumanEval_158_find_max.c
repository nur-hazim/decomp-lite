undefined8 find_string_with_most_unique_chars(long strings_array, ulong array_size)
{
  byte *best_string = (byte *)0x0; // Pointer to the string with the most unique characters
  int max_unique_count = -1;        // Tracks the highest count of unique characters found
  char char_seen[264];      // Frequency array/bitmask to track characters seen in current string
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection
  void *result_string = (void *)0;

  // Ensure the input array and its size are valid
  if (strings_array != 0 && array_size != 0) {
    // Iterate through the array of string pointers
    for (ulong index = 0; index < array_size; index++) {
      byte *current_string = *(byte **)(strings_array + index * 8); // Get pointer to the current string
      if (current_string != (byte *)0x0) {
        memset(char_seen, 0, sizeof(char_seen)); // Reset character tracking array
        int current_unique_count = 0;
        byte *char_ptr = current_string;

        // Count unique characters in the current string
        while (*char_ptr != 0) {
          if (char_seen[(ulong)*char_ptr] == 0) {
            char_seen[(ulong)*char_ptr] = 1; // Mark character as seen
            current_unique_count++;
          }
          char_ptr++;
        }

        // Update best_s if current string has more unique chars, 
        // or equal unique chars but is lexicographically larger
        if (current_unique_count > max_unique_count || 
           (current_unique_count == max_unique_count && best_string != (byte *)0x0 && strcmp((char *)current_string, (char *)best_string) > 0)) {
          max_unique_count = current_unique_count;
          best_string = current_string;
        }
      }
    }

    // If a suitable string was found, allocate memory and return a copy of it
    if (best_string != (byte *)0x0) {
      size_t string_length = strlen((char *)best_string) + 1;
      void *allocated_mem = malloc(string_length);
      if (allocated_mem != (void *)0x0) {
        __memcpy_chk(allocated_mem, best_string, string_length, string_length);
        result_string = allocated_mem;
      }
    }
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return (undefined8)result_string;
}
