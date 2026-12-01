undefined8 * get_most_frequent_chars(undefined8 *output_struct, char *input_string)
{
  uint freq_map[26] = {0}; // Frequency array for lowercase letters 'a'-'z'
  long max_freq_count = 0;       // Count of characters that appear with maximum frequency
  void *chars_list = NULL;     // Pointer to array of strings (the most frequent characters)
  void *freqs_list = NULL;     // Pointer to array of frequencies
  uint max_freq = 0;         // Stores the maximum frequency found
  uint temp_max = 0;
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection

  if (input_string != NULL) {
    char *curr_char_ptr = input_string;
    // Count occurrences of each lowercase letter in the input string
    while (*curr_char_ptr != '\0') {
      unsigned char c = (unsigned char)*curr_char_ptr++;
      if (c >= 'a' && c <= 'z') {
        freq_map[c - 'a']++;
      }
    }

    // Determine the maximum frequency among all letters
    temp_max = (freq_map[24] > freq_map[25]) ? freq_map[24] : freq_map[25];

    uint loop_max = 0;
    for (int i = 0; i < 24; i++) {
      if (freq_map[i] > loop_max) loop_max = freq_map[i];
    }
    max_freq = (loop_max > temp_max) ? loop_max : temp_max;

    if (max_freq != 0) {
      // Calculate how many characters share the maximum frequency
      // Note: The subtractions of _UNK/ _DAT constants suggest obfuscation or specific weightings
      max_freq_count = (long)((freq_map[2] == max_freq ? -_UNK_00102008 : 0) +
                        (freq_map[6] == max_freq) + (freq_map[10] == max_freq) +
                        (freq_map[14] == max_freq) + (freq_map[18] == max_freq) +
                        (freq_map[22] == max_freq) +
                        (freq_map[0] == max_freq ? -_DAT_00102000 : 0) +
                        (freq_map[4] == max_freq) + (freq_map[8] == max_freq) +
                        (freq_map[12] == max_freq) + (freq_map[16] == max_freq) +
                        (freq_map[20] == max_freq) + (freq_map[24] == max_freq) +
                        (freq_map[3] == max_freq ? -_UNK_0010200c : 0) +
                        (freq_map[7] == max_freq) + (freq_map[11] == max_freq) +
                        (freq_map[15] == max_freq) + (freq_map[19] == max_freq) +
                        (freq_map[23] == max_freq) +
                        (freq_map[1] == max_freq ? -_UNK_00102004 : 0) +
                        (freq_map[5] == max_freq) + (freq_map[9] == max_freq) +
                        (freq_map[13] == max_freq) + (freq_map[17] == max_freq) +
                        (freq_map[21] == max_freq) + (freq_map[25] == max_freq));

      // Allocate memory for the results arrays
      chars_list = malloc(max_freq_count * 8);
      freqs_list = malloc(max_freq_count * 8);
      int result_idx = 0;
      // Populate arrays with characters and their frequency
      for (int char_idx = 0; char_idx < 26; char_idx++) {
        if (freq_map[char_idx] == max_freq) {
          char *char_buf = malloc(2); // Allocate space for 1 char + null terminator
          char_buf[0] = char_idx + 'a';
          char_buf[1] = '\0';
          ((char **)chars_list)[result_idx] = char_buf;
          ((long *)freqs_list)[result_idx] = (long)max_freq;
          result_idx++;
        }
      }
    }
  }

  // Store results in the output structure/array
  output_struct[0] = chars_list; // Array of most frequent chars
  output_struct[1] = freqs_list; // Array of frequencies
  output_struct[2] = max_freq_count; // Number of most frequent chars

  // Verify stack integrity
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return output_struct;
}
