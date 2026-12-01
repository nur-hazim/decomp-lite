undefined8 * find_most_frequent_chars(undefined8 *output_results, char *input_string)
{
  int char_frequencies[26] = {0}; // Array to store frequency of each lowercase letter
  int highest_frequency = 0;    // Stores the highest frequency found
  int max_freq_char_count = 0;      // Number of characters that share the maximum frequency
  void *result_chars = NULL;
  void *result_counts = NULL;
  long total_max_chars = 0;

  if (input_string != (char *)0x0) {
    // Count occurrences of each lowercase English letter in the input string
    for (int index = 0; input_string[index] != '\0'; index++) {
      unsigned char current_char = (unsigned char)input_string[index];
      if (current_char >= 'a' && current_char <= 'z') {
        char_frequencies[current_char - 'a']++;
      }
    }

    // Find the maximum frequency value
    for (int index = 0; index < 26; index++) {
      if (char_frequencies[index] > highest_frequency) {
        highest_frequency = char_frequencies[index];
      }
    }

    // If at least one lowercase letter was found
    if (highest_frequency != 0) {
      // Determine how many characters reached the maximum frequency
      for (int index = 0; index < 26; index++) {
        if (char_frequencies[index] == highest_frequency) {
          max_freq_char_count++;
        }
      }

      total_max_chars = (long)max_freq_char_count;
      // Allocate memory for arrays to store the resulting characters and their counts
      result_chars = malloc(max_freq_char_count * 8);
      result_counts = malloc(max_freq_char_count * 8);

      int result_index = 0;
      for (int index = 0; index < 26; index++) {
        if (char_frequencies[index] == highest_frequency) {
          // Create a small string for the character and store it in the results array
          char *char_str = malloc(2);
          char_str[0] = index + 'a';
          char_str[1] = '\0';
          ((char **)result_chars)[result_index] = char_str;
          ((long *)result_counts)[result_index] = (long)highest_frequency;
          result_index++;
        }
      }
    }
  }

  // Store the results (pointers and count) into the output parameter array
  output_results[0] = (undefined8)result_chars;
  output_results[1] = (undefined8)result_counts;
  output_results[2] = (undefined8)total_max_chars;

  return output_results;
}
