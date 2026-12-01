uint count_tokens_and_max_length(char *input_str, ulong *out_max_len)
{
  // Calculate string length and find the end pointer
  size_t str_len = strlen(input_str);
  char *end_ptr = input_str + str_len - 1;

  // Trim trailing whitespace
  while (end_ptr >= input_str && *end_ptr == ' ') {
    *end_ptr = '\0';
    end_ptr--;
  }

  // Trim leading whitespace
  while (*input_str == ' ') {
    input_str++;
  }

  // Initialize counters: count is number of tokens, max_len is length of longest token
  uint token_count = (*input_str != '\0');
  ulong max_token_len = 0;
  ulong current_token_len = 0;
  bool is_quoted = false;

  if (*input_str != '\0') {
    while (*input_str != '\0') {
      char current_char = *input_str;
      
      // Handle quote toggling to treat quoted spaces as literal characters
      if (current_char == '\"' || current_char == '\'') {
        is_quoted = !is_quoted;
      } else if (is_quoted || current_char != ' ') {
        // Increment current token length if inside quotes or not a space
        current_token_len++;
      } else {
        // Space encountered outside of quotes: end of token reached
        if (current_token_len > max_token_len) {
          max_token_len = current_token_len;
        }
        token_count++;
        
        // Skip consecutive spaces between tokens
        while (*input_str == ' ') {
          input_str++;
        }
        input_str--; // Adjust for the outer loop increment
        current_token_len = 0;
        is_quoted = false;
      }
      input_str++;
    }
  }

  // Final check for the last token's length
  if (current_token_len > max_token_len) {
    max_token_len = current_token_len;
  }

  // Store the maximum token length and return the total token count
  *out_max_len = max_token_len;
  return token_count;
}
