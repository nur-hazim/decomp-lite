void * find_best_string_and_concatenate(char *prefix, long string_array, ulong array_size)
{
  char *best_matching_str = (char *)0x0;
  int highest_score = 0;
  bool is_first_iteration = true;

  // Validate input parameters to prevent null pointer dereference or empty lists
  if (prefix == (char *)0x0 || string_array == 0 || array_size == 0) {
    return (void *)0x0;
  }

  // Iterate through the array of strings
  for (ulong str_idx = 0; str_idx < array_size; str_idx++) {
    // Retrieve string pointer from the array (assuming 64-bit pointers)
    char *current_str = *(char **)(param_2 + i * 8);
    if (current_str != (char *)0x0) {
      int upper = 0;
      int lower = 0;
      
      // Count uppercase and lowercase characters in the current string
      for (long j = 0; current_str[j] != '\0'; j++) {
        if (current_str[j] >= 'A' && current_str[j] <= 'Z') {
          upper++;
        } else if (current_str[j] > '`' && current_str[j] < '{') {
          lower++;
        }
      }
      
      // Calculate score based on the difference between uppercase and lowercase counts
      int score = upper - lower;
      
      // Track the string with the highest score
      if (first || score > max_score) {
        first = false;
        max_score = score;
        best_str = current_str;
      }
    }
  }

  // Return null if no valid string was found in the list
  if (best_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate required memory for concatenation: param_1 + '.' + best_str + null terminator
  size_t n1 = strlen(param_1);
  size_t n2 = strlen(best_str);
  void *dest = malloc(n1 + n2 + 2);
  
  if (dest != (void *)0x0) {
    // Copy first string
    memcpy(dest, param_1, n1);
    // Insert separator dot
    ((char *)dest)[n1] = '.';
    // Copy the best scoring string
    memcpy((char *)dest + n1 + 1, best_str, n2);
    // Null-terminate the resulting string
    ((char *)dest)[n1 + n2 + 1] = 0;
  }

  return dest;
}
