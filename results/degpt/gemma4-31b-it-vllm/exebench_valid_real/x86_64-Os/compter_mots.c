uint count_tokens_and_max_len(char *input_str, ulong *max_token_len_out)
{
  // Trim trailing whitespace from the end of the string
  size_t str_len = strlen(input_str);
  char *end_ptr = input_str + str_len - 1;
  while (end_ptr >= input_str && *end_ptr == ' ') {
    *end_ptr-- = '\0';
  }

  // Trim leading whitespace from the start of the string
  while (*input_str == ' ') {
    input_str++;
  }

  // Initialize counters: count is number of tokens, max_len is the length of the longest token
  uint token_count = (*input_str != '\0');
  ulong max_len = 0;
  ulong cur_len = 0;
  bool in_quote = false;

  // Iterate through the string to count tokens and find the maximum token length
  while (*param_1 != '\0') {
    char c = *param_1;
    
    // Handle quotes to treat quoted strings as a single token
    if (c == '\"' || c == '\'') {
      in_quote = !in_quote;
    } else if (c != ' ' || in_quote) {
      // Increment current token length if character is not a space or is inside quotes
      cur_len++;
    } else {
      // Space encountered outside of quotes: end of token reached
      if (cur_len > max_len) {
        max_len = cur_len;
      }
      count++;
      
      // Skip consecutive spaces between tokens
      while (*param_1 == ' ') {
        param_1++;
      }
      param_1--; // Adjust for the final increment at the end of the loop
      cur_len = 0;
      in_quote = false;
    }
    param_1++;
  }

  // Final check for the last token's length
  if (cur_len > max_len) {
    max_len = cur_len;
  }

  // Store the maximum token length in param_2 and return the total token count
  *param_2 = max_len;
  return count;
}
