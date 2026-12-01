\*
undefined1 [16] split_string_to_tokens(char *input_string)
{
  ulong token_count = 0;
  void *token_list = (void *)0x0;
  undefined1 result_struct [16];

  // Check if input string is not null and not empty
  if (input_string != (char *)0x0 && *input_string != '\0') {
    bool is_inside_token = false;
    char *current_char = input_string;
    
    // First pass: Count the number of tokens separated by spaces or commas
    while (*current_char != '\0') {
      if (*current_char == ' ' || *current_char == ',') {
        is_inside_token = false;
      } else if (!is_inside_token) {
        token_count++;
        is_inside_token = true;
      }
      current_char++;
    }

    if (token_count != 0) {
      // Allocate memory for an array of pointers (8 bytes per pointer)
      token_list = malloc(token_count * 8);
      if (token_list != (void *)0x0) {
        ulong offset = 0;
        ulong current_token_index = 0;
        
        // Second pass: Extract tokens and store them in the list
        while (offset < (ulong)strlen(input_string) && current_token_index < token_count) {
          char *token_start = input_string + offset;
          
          // Skip leading delimiters (spaces and commas)
          while (*token_start == ' ' || *token_start == ',') {
            token_start++;
            offset++;
          }
          if (*token_start == '\0') break;

          // Find the end of the current token
          char *token_end = token_start;
          while (*token_end != '\0' && (*token_end & 0xdfU) != 0 && *token_end != ',') {
            token_end++;
            offset++;
          }
          
          // Calculate token length and allocate memory for the string
          long token_length = token_end - token_start;
          void *token_buffer = malloc(token_length + 1);
          if (token_buffer != (void *)0x0) {
            // Copy token content and null-terminate
            __memcpy_chk(token_buffer, token_start, token_length, token_length + 1);
            ((char *)token_buffer)[token_length] = 0;
            // Store the token pointer in the list
            ((void **)token_list)[current_token_index++] = token_buffer;
          }
          
          if (*token_end == '\0') break;
          offset++; 
        }
      }
    }
  }

  // Pack the list pointer and the token count into the return structure
  result_struct._0_8_ = token_list;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] split_string_to_tokens(char *input_string)
{
  ulong token_count = 0;
  void *token_list = (void *)0x0;
  undefined1 result_struct [16];

  if (input_string != (char *)0x0 && *input_string != '\0') {
    bool is_inside_token = false;
    char *current_char = input_string;
    while (*current_char != '\0') {
      if (*current_char == ' ' || *current_char == ',') {
        is_inside_token = false;
      } else if (!is_inside_token) {
        token_count++;
        is_inside_token = true;
      }
      current_char++;
    }

    if (token_count != 0) {
      token_list = malloc(token_count * 8);
      if (token_list != (void *)0x0) {
        ulong offset = 0;
        ulong current_token_index = 0;
        while (offset < (ulong)strlen(input_string) && current_token_index < token_count) {
          char *token_start = input_string + offset;
          while (*token_start == ' ' || *token_start == ',') {
            token_start++;
            offset++;
          }
          if (*token_start == '\0') break;

          char *token_end = token_start;
          while (*token_end != '\0' && (*token_end & 0xdfU) != 0 && *token_end != ',') {
            token_end++;
            offset++;
          }
          
          long token_length = token_end - token_start;
          void *token_buffer = malloc(token_length + 1);
          if (token_buffer != (void *)0x0) {
            __memcpy_chk(token_buffer, token_start, token_length, token_length + 1);
            ((char *)token_buffer)[token_length] = 0;
            ((void **)token_list)[current_token_index++] = token_buffer;
          }
          
          if (*token_end == '\0') break;
          offset++; 
        }
      }
    }
  }

  result_struct._0_8_ = token_list;
  result_struct._8_8_ = token_count;
  return result_struct;
}
