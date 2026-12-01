int count_words_and_max_length(char *input_string, ulong *max_word_len_out)
{
  bool is_quoted = false; // Tracks if current character is inside quotes
  int word_count = 0;    // Word count
  ulong current_word_len = 0;  // Current word length
  ulong max_word_len = 0;  // Maximum word length found
  char *ptr;

  // Trim trailing spaces from the end of the string
  ptr = input_string + strlen(input_string);
  while (ptr > input_string && *(--ptr) == ' ') {
    *ptr = '\0';
  }

  // Skip leading spaces
  ptr = input_string;
  while (*ptr == ' ') {
    ptr++;
  }

  // Check if the string is not empty after trimming
  if (*ptr != '\0') {
    word_count = 1;
  }

  // Iterate through the string to count words and find the longest word
  for (; *ptr != '\0'; ptr++) {
    // Toggle quote state to treat quoted spaces as part of a word
    if ((*ptr == '\"') || (*ptr == '\'')) {
      is_quoted = !is_quoted;
    }
    // If not a space, or if space is inside quotes, increment current word length
    else if ((*ptr != ' ') || (is_quoted)) {
      current_word_len++;
    }
    // Space encountered outside of quotes: end of a word
    else {
      // Update maximum word length
      if (max_word_len < current_word_len) {
        max_word_len = current_word_len;
      }
      current_word_len = 0;
      word_count++; // Increment word count
      
      // Skip consecutive spaces
      while (*ptr == ' ') {
        ptr++;
      }
      ptr--; // Adjust for loop increment
    }
  }

  // Final check for the last word length
  if (max_word_len < current_word_len) {
    max_word_len = current_word_len;
  }

  *max_word_len_out = max_word_len; // Store the length of the longest word
  return word_count;     // Return total word count
}
