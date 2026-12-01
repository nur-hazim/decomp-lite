undefined8 * find_most_frequent_chars(undefined8 *result_out, char *input_string)
{
  int char_frequencies[26] = {0}; // Array to store frequency of each lowercase letter
  int highest_freq = 0;    // Stores the highest frequency found
  int max_freq_count = 0;      // Number of characters that share the maximum frequency
  void *chars_list = NULL;  // Pointer to array of characters with max frequency
  void *freqs_list = NULL;  // Pointer to array of frequency values
  long num_results = 0;    // Count of characters with max frequency

  if (input_string != NULL) {
    // Count occurrences of each lowercase letter in the input string
    while (*input_string != '\0') {
      unsigned char c = (unsigned char)*input_string;
      if (c >= 'a' && c <= 'z') {
        char_frequencies[c - 'a']++;
      }
      input_string++;
    }

    // Find the maximum frequency value
    for (int i = 0; i < 26; i++) {
      if (char_frequencies[i] > highest_freq) {
        highest_freq = char_frequencies[i];
      }
    }

    if (highest_freq > 0) {
      // Count how many letters have the maximum frequency
      for (int i = 0; i < 26; i++) {
        if (char_frequencies[i] == highest_freq) {
          max_freq_count++;
        }
      }

      num_results = (long)max_freq_count;
      // Allocate memory for the list of characters and their corresponding counts
      chars_list = malloc(num_results * 8);
      freqs_list = malloc(num_results * 8);

      int idx = 0;
      for (int i = 0; i < 26; i++) {
        if (char_frequencies[i] == highest_freq) {
          // Create a small string for the character and store it in the results array
          char *char_str = malloc(2);
          char_str[0] = (char)i + 'a';
          char_str[1] = '\0';
          ((char **)chars_list)[idx] = char_str;
          ((long *)freqs_list)[idx] = (long)highest_freq;
          idx++;
        }
      }
    }
  }

  // Store results in the output structure/array
  result_out[0] = chars_list;    // List of most frequent characters
  result_out[1] = freqs_list;    // List of their frequencies
  result_out[2] = num_results;  // Total number of most frequent characters
  return result_out;
}
