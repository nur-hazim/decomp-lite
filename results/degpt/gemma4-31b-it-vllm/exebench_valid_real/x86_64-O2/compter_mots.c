int count_words_and_max_length(char *input_str, ulong *max_word_len_out)
{
  // Calculate string length and identify the last character
  size_t str_len = strlen(input_str);
  char *end_ptr = input_str + str_len - 1;

  // Trim trailing whitespace by replacing spaces with null terminators
  while (end_ptr >= input_str && *end_ptr == ' ') {
    *end_ptr = '\0';
    end_ptr--;
  }

  // Trim leading whitespace by advancing the pointer
  while (*input_str == ' ') {
    input_str++;
  }

  // Return 0 if the string is empty or contains only whitespace
  if (*input_str == '\0') {
    *max_word_len_out = 0;
    return 0;
  }

  ulong max_length = 0;
  ulong current_length = 0;
  int word_count = 1;
  bool is_inside_quotes = false;

  // Iterate through the string to count words and find the longest word
  while (*input_str != '\0') {
    // Handle quotes to treat quoted text as a single token
    if (*input_str == '\"' || *input_str == '\'') {
      is_inside_quotes = !is_inside_quotes;
      current_length++;
      input_str++;
    } 
    // Identify word boundaries (spaces outside of quotes)
    else if (*input_str == ' ' && !is_inside_quotes) {
      // Update maximum word length found so far
      if (current_length > max_length) {
        max_length = current_length;
      }
      word_count++; // Increment word count
      
      // Skip consecutive spaces
      while (*input_str == ' ') {
        input_str++;
      }
      current_length = 0; // Reset current word length
    } else {
      // Increment length for standard characters
      current_length++;
      input_str++;
    }
  }

  // Final check for the last word's length
  if (current_length > max_length) {
    max_length = current_length;
  }

  // Store the length of the longest word and return the total word count
  *max_word_len_out = max_length;
  return word_count;
}
