undefined4 * parse_tokens(undefined4 *result_struct, char *input_string)
{
  undefined4 *tokens_array = (undefined4 *)0x0; // Pointer to the allocated array of tokens
  long total_tokens = 0;                        // Number of tokens found
  undefined4 return_status = 0;                   // Return type/status code
  long error_flag = 0;                       // General status flag

  // Handle null input string
  if (input_string == (char *)0x0) goto FINALIZE;

  char first_char = *input_string;
  // Handle empty input string
  if (first_char == '\0') {
    return_status = 2;
    goto FINALIZE;
  }

  // Check if the string starts with a non-whitespace/non-control character
  if ((4 < (byte)(first_char - 9U)) && (first_char != ' ')) {
    // Logic for whitespace-separated tokens
    int whitespace_token_count = 0;
    int cursor = 0;
    char current_char = *input_string;
    
    // First pass: Count the number of tokens
    while (current_char != '\0') {
      // Skip leading whitespace/control characters
      while (current_char != '\0' && ((byte)(current_char - 9U) < 5 || current_char == ' ')) {
        current_char = input_string[++cursor];
      }
      if (current_char == '\0') break;
      
      whitespace_token_count++;
      // Skip the rest of the current token
      while (current_char != '\0' && (4 < (byte)(current_char - 9U) && current_char != ' ')) {
        current_char = input_string[++cursor];
      }
    }

    total_tokens = (long)whitespace_token_count;
    // Allocate memory for the token metadata array (each element is 0x38 bytes)
    if (whitespace_token_count != 0) tokens_array = malloc(total_tokens * 0x38);

    cursor = 0;
    undefined4 *current_token_meta = tokens_array;
    current_char = *input_string;
    
    // Second pass: Extract tokens and populate the array
    while (current_char != '\0') {
      // Skip leading whitespace/control characters
      while (current_char != '\0' && ((byte)(current_char - 9U) < 5 || current_char == ' ')) {
        current_char = input_string[++cursor];
      }
      if (current_char == '\0') break;

      char *comma_token_start = input_string + cursor;
      
      // Determine the end of the current token
      int token_end_idx = cursor;
      while (input_string[token_end_idx] != '\0' && (4 < (byte)(input_string[token_end_idx] - 9U) && input_string[token_end_idx] != ' ')) {
        token_end_idx++;
      }
      
      int current_token_len = token_end_idx - cursor;
      // Allocate and copy the token string
      void *token_buffer = malloc(current_token_len + 1);
      __memcpy_chk(token_buffer, comma_token_start, current_token_len, current_token_len + 1);
      ((char *)token_buffer)[current_token_len] = 0;

      // Store token metadata: type, pointer to string, and length
      *current_token_meta = 4;
      *(long *)(current_token_meta + 6) = (long)token_buffer;
      *(long *)(current_token_meta + 8) = (long)current_token_len;
      
      cursor = token_end_idx;
      current_char = input_string[cursor];
      current_token_meta = current_token_meta + 0xe; // Advance pointer to next metadata slot
    }
    return_status = 5; // Mark as successfully parsed whitespace tokens
    goto FINALIZE;
  }

  // Logic for comma-separated tokens
  char *comma_search_ptr = input_string;
  while (*comma_search_ptr != '\0') {
    if (*comma_search_ptr == ',') {
      // Count commas to determine number of tokens
      int comma_count = 0;
      char *comma_count_ptr = input_string;
      while (*comma_count_ptr != '\0') {
        if (*comma_count_ptr == ',') comma_count++;
        comma_count_ptr++;
      }
      
      total_tokens = (long)(comma_count + 1);
      tokens_array = malloc(total_tokens * 0x38);
      int token_index = 0;
      int comma_token_start = 0;
      
      // Split string by commas and store tokens
      for (int comma_cursor = 0; ; comma_cursor++) {
        if (input_string[comma_cursor] == ',' || input_string[comma_cursor] == '\0') {
          int comma_token_len = comma_cursor - comma_token_start;
          undefined4 *current_token_meta = tokens_array + (long)token_index * 0xe;
          
          void *token_buffer = malloc(comma_token_len + 1);
          __memcpy_chk(token_buffer, input_string + comma_token_start, comma_token_len, comma_token_len + 1);
          ((char *)token_buffer)[comma_token_len] = 0;
          
          *current_token_meta = 4;
          *(long *)(current_token_meta + 6) = (long)token_buffer;
          *(long *)(current_token_meta + 8) = (long)comma_token_len;
          
          if (input_string[comma_cursor] == '\0') {
            return_status = 5; // Mark as successfully parsed comma tokens
            goto FINALIZE;
          }
          comma_token_start = comma_cursor + 1;
          token_index++;
        }
      }
    }
    comma_search_ptr++;
  }

  return_status = 2; // Default type if no delimiters were found

FINALIZE:
  // Populate the output structure (param_1) with results
  *(long *)(result_struct + 2) = error_flag;
  *result_struct = return_status;
  *(long *)(result_struct + 8) = total_tokens;
  *(undefined8 *)(result_struct + 4) = 0;
  *(undefined8 *)(result_struct + 6) = 0;
  *(undefined4 **)(result_struct + 10) = tokens_array;
  *(undefined8 *)(result_struct + 0xc) = 0;
  return result_struct;
}
