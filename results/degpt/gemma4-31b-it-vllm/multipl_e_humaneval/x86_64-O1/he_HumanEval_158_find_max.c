void * find_string_with_most_unique_chars(long string_array, ulong array_size)
{
  byte *result_string = (byte *)0x0;
  int max_unique_count = -1;
  ulong index = 0;

  // Validate input parameters
  if (string_array == 0 || array_size == 0) {
    return (void *)0x0;
  }

  // Iterate through the array of string pointers
  do {
    // Retrieve the current string pointer from the array (assuming 64-bit pointers)
    byte *current_string = *(byte **)(string_array + index * 8);
    if (current_string != (byte *)0x0) {
      char char_presence_map[264] = {0}; // Frequency map to track unique characters
      int current_unique_count = 0;
      byte *char_ptr = current_string;

      // Count unique characters in the current string
      while (*char_ptr != 0) {
        if (char_presence_map[(uint)*char_ptr] == '\0') {
          char_presence_map[(uint)*char_ptr] = '\x01';
          current_unique_count++;
        }
        char_ptr++;
      }

      // Update best_str if current string has more unique characters, 
      // or the same amount but is lexicographically smaller
      if (result_string == (byte *)0x0 || current_unique_count > max_unique_count || 
         (current_unique_count == max_unique_count && strcmp((char *)current_string, (char *)result_string) < 0)) {
        max_unique_count = current_unique_count;
        result_string = current_string;
      }
    }
    index++;
  } while (index < array_size);

  // Return null if no valid string was found
  if (result_string == (byte *)0x0) {
    return (void *)0x0;
  }

  // Allocate memory and return a copy of the best string found
  size_t string_length = strlen((char *)result_string);
  void *allocated_copy = malloc(string_length + 1);
  if (allocated_copy != (void *)0x0) {
    __strcpy_chk(allocated_copy, (char *)result_string, string_length + 1);
  }
  return allocated_copy;
}
