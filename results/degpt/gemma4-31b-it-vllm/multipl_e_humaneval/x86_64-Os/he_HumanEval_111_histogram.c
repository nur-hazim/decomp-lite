undefined8 * get_most_frequent_chars(undefined8 *out_results, char *input_str)
{
  int char_frequencies[26] = {0}; // Array to store frequency of each lowercase letter
  int highest_freq = 0;    // Stores the highest frequency found
  int max_freq_count = 0;      // Number of characters that share the maximum frequency
  void *chars_list = NULL;
  void *freq_list = NULL;
  long result_count = 0;
  long fs_base;
  long stack_canary;

  stack_canary = *(long *)(fs_base + 0x28); // Stack canary for buffer overflow protection

  if (input_str != (char *)0x0) {
    // Count occurrences of each lowercase English letter in the input string
    while (*input_str != '\0') {
      if (*input_str >= 'a' && *input_str <= 'z') {
        char_frequencies[*input_str - 'a']++;
      }
      input_str++;
    }

    // Find the maximum frequency value
    for (int i = 0; i < 26; i++) {
      if (char_frequencies[i] > highest_freq) {
        highest_freq = char_frequencies[i];
      }
    }

    // If at least one lowercase letter was found
    if (highest_freq != 0) {
      // Count how many letters appeared with the maximum frequency
      for (int i = 0; i < 26; i++) {
        if (char_frequencies[i] == highest_freq) {
          max_freq_count++;
        }
      }

      result_count = (long)max_freq_count;
      // Allocate memory for the array of character strings and their corresponding counts
      chars_list = malloc(max_freq_count * 8);
      freq_list = malloc(max_freq_count * 8);

      int idx = 0;
      for (int i = 0; i < 26; i++) {
        if (char_frequencies[i] == highest_freq) {
          // Create a small string for the character (e.g., "a\0")
          char *s = malloc(2);
          s[0] = i + 'a';
          s[1] = '\0';
          
          // Store the character string and the frequency in the allocated arrays
          ((char **)chars_list)[idx] = s;
          ((long *)freq_list)[idx] = (long)highest_freq;
          idx++;
        }
      }
    }
  }

  // Return results via the param_1 pointer array: [0]=chars, [1]=counts, [2]=length
  out_results[0] = chars_list;
  out_results[1] = freq_list;
  out_results[2] = result_count;

  // Verify stack canary before returning
  if (stack_canary == *(long *)(fs_base + 0x28)) {
    return out_results;
  }
  __stack_chk_fail();
}
