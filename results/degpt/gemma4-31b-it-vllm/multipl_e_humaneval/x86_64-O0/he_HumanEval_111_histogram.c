undefined8 * find_most_frequent_chars(undefined8 *result_out, long input_string)
{
  int char_frequencies[26] = {0}; // Array to store frequency of each lowercase letter
  int highest_freq = 0;    // Stores the highest frequency found
  int max_freq_count = 0;      // Number of characters that share the maximum frequency
  long index;

  // Handle empty input string
  if (input_string == 0) {
    result_out[0] = 0;
    result_out[1] = 0;
    result_out[2] = 0;
    return result_out;
  }

  // Count occurrences of lowercase English letters ('a'-'z')
  for (index = 0; ((char *)input_string)[index] != '\0'; index++) {
    char current_char = ((char *)input_string)[index];
    if (current_char > '`' && current_char < '{') {
      char_frequencies[current_char - 'a']++;
    }
  }

  // Find the maximum frequency value
  for (index = 0; index < 26; index++) {
    if (char_frequencies[index] > highest_freq) {
      highest_freq = char_frequencies[index];
    }
  }

  // If no lowercase letters were found
  if (highest_freq == 0) {
    result_out[0] = 0;
    result_out[1] = 0;
    result_out[2] = 0;
  } else {
    // Count how many characters have the maximum frequency
    for (index = 0; index < 26; index++) {
      if (char_frequencies[index] == highest_freq) {
        max_freq_count++;
      }
    }

    // Allocate memory for the list of most frequent characters and their frequencies
    void **most_frequent_chars = malloc(max_freq_count * 8);
    long *most_frequent_freqs = malloc(max_freq_count * 8);
    int result_idx = 0;

    // Populate the lists with characters that reached max_count
    for (index = 0; index < 26; index++) {
      if (char_frequencies[index] == highest_freq) {
        char *char_str = malloc(2); // Allocate space for char and null terminator
        char_str[0] = index + 'a';
        char_str[1] = '\0';
        most_frequent_chars[result_idx] = char_str;
        most_frequent_freqs[result_idx] = highest_freq;
        result_idx++;
      }
    }
    // Return results via the param_1 pointer array
    result_out[0] = (undefined8 *)most_frequent_chars; // Pointer to characters array
    result_out[1] = (undefined8 *)most_frequent_freqs; // Pointer to frequencies array
    result_out[2] = (long)max_freq_count;       // Total count of most frequent characters
  }

  return result_out;
}
