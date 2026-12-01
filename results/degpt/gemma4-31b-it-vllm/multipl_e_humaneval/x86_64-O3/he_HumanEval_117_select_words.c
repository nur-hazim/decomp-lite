\*
undefined1 [16] filter_tokens_by_length(char *input_string, long target_length)
{
  void *token_list = NULL; // Pointer to the dynamic array of strings
  long match_count = 0;      // Number of strings matching the criteria
  undefined1 return_struct [16];

  // Check if input string is not null and not empty
  if (input_string && *input_string) {
    size_t input_len = strlen(input_string) + 1;
    char *input_copy = malloc(input_len); // Duplicate input string for strtok (which modifies the source)
    if (input_copy) {
      memcpy(input_copy, input_string, input_len);
      char *current_token = strtok(input_copy, " "); // Split input string into tokens by space
      while (current_token) {
        long valid_prefix_len = 0;
        char *char_ptr = current_token;
        
        // Validate token characters and calculate length of valid prefix
        while (*char_ptr) {
          char current_char = *char_ptr;
          char_ptr++;
          uint char_index = current_char - 'A';
          if (char_index > 0x19) char_index = current_char - 'a'; // Handle lowercase if not uppercase
          
          // Check if character is alphanumeric/valid based on bitmask
          if (char_index > 0x14 || (0xffffffffffefbeeeU >> (char_index & 0x3f) & 1))
            break;
          valid_prefix_len++;
        }

        // If the valid prefix length matches the target length (param_2)
        if (target_length == valid_prefix_len) {
          size_t token_len = strlen(current_token) + 1;
          void *token_copy = malloc(token_len); // Allocate memory for the matching token
          if (token_copy) {
            memcpy(token_copy, current_token, token_len);
            
            // Expand the array of pointers to accommodate the new token
            void *temp_list = realloc(token_list, (match_count + 1) * 8);
            if (!temp_list) {
              free(token_copy);
            } else {
              ((void **)temp_list)[match_count] = token_copy; // Store token pointer in array
              token_list = temp_list;
              match_count++;
            }
          }
        }
        current_token = strtok(NULL, " "); // Move to next token
      }
      free(input_copy); // Free the duplicated input string
    }
  }

  // Pack the pointer array and the count into the return structure
  return_struct._0_8_ = token_list;
  return_struct._8_8_ = match_count;
  return return_struct;
}
*\ 
 

undefined1 [16] filter_tokens_by_length(char *input_string, long target_length)
{
  void *token_list = NULL;
  long match_count = 0;
  undefined1 return_struct [16];

  if (input_string && *input_string) {
    size_t input_len = strlen(input_string) + 1;
    char *input_copy = malloc(input_len);
    if (input_copy) {
      memcpy(input_copy, input_string, input_len);
      char *current_token = strtok(input_copy, " ");
      while (current_token) {
        long valid_prefix_len = 0;
        char *char_ptr = current_token;
        while (*char_ptr) {
          char current_char = *char_ptr;
          char_ptr++;
          uint char_index = current_char - 'A';
          if (char_index > 0x19) char_index = current_char - 'a';
          if (char_index > 0x14 || (0xffffffffffefbeeeU >> (char_index & 0x3f) & 1))
            break;
          valid_prefix_len++;
        }
        if (target_length == valid_prefix_len) {
          size_t token_len = strlen(current_token) + 1;
          void *token_copy = malloc(token_len);
          if (token_copy) {
            memcpy(token_copy, current_token, token_len);
            void *temp_list = realloc(token_list, (match_count + 1) * 8);
            if (!temp_list) {
              free(token_copy);
            } else {
              ((void **)temp_list)[match_count] = token_copy;
              token_list = temp_list;
              match_count++;
            }
          }
        }
        current_token = strtok(NULL, " ");
      }
      free(input_copy);
    }
  }

  return_struct._0_8_ = token_list;
  return_struct._8_8_ = match_count;
  return return_struct;
}
