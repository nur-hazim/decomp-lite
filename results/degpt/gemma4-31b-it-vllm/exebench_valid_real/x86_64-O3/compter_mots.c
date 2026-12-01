int count_tokens_and_max_length(char *input_str, ulong *out_max_token_len)
{
  // Calculate string length and set pointer to the last character
  size_t str_len = strlen(input_str);
  char *end_ptr = input_str + str_len - 1;

  // Trim trailing whitespace by replacing spaces with null terminators
  while (end_ptr >= input_str && *end_ptr == ' ') {
    *end_ptr = '\0';
    end_ptr--;
  }

  // Trim leading whitespace by advancing the start pointer
  while (*input_str == ' ') {
    input_str++;
  }

  // Return 0 if the string is empty or contains only whitespace
  if (*input_str == '\0') {
    *out_max_token_len = 0;
    return 0;
  }

  ulong max_token_len = 0;
  ulong current_token_len = 0;
  bool is_inside_quote = false;
  int token_count = 1;

  // Iterate through the string to count tokens and find the longest token length
  while (*input_str != '\0') {
    // Handle quotes to treat quoted text as a single token
    if (*input_str == '\"' || *input_str == '\'') {
      is_inside_quote = !is_inside_quote;
      current_token_len++;
      input_str++;
    } else if (*input_str != ' ' || is_inside_quote) {
      // Count characters that are not spaces or are inside quotes
      current_token_len++;
      input_str++;
    } else {
      // Space encountered outside of quotes: end of current token
      if (current_token_len > max_token_len) {
        max_token_len = current_token_len;
      }
      token_count++;
      // Skip consecutive spaces
      while (*input_str == ' ') {
        input_str++;
      }
      current_token_len = 0;
      is_inside_quote = false;
    }
  }

  // Final check for the last token length
  if (current_token_len > max_token_len) {
    max_token_len = current_token_len;
  }

  // Store the length of the longest token and return the total token count
  *out_max_token_len = max_token_len;
  return token_count;
}
