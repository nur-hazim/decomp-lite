\*
undefined1 [16] split_string_to_tokens(byte *input_str)
{
  ulong token_count = 0; // Counter for number of tokens found
  void *token_list = (void *)0x0; // Pointer to the array of token pointers
  undefined1 result_struct [16]; // Return structure containing pointer and count

  // Check if input string is not null and not empty
  if (input_str != (byte *)0x0 && *input_str != 0) {
    byte *cursor = input_str + 1;
    bool in_token = false;
    byte current_char = *input_str;

    // First pass: Count the number of tokens separated by space (0x20) or comma (0x2c)
    do {
      while (current_char != 0x2c && current_char != 0x20) {
        if (!in_token) {
          token_count++; // Increment token count when transitioning from delimiter to character
          in_token = true;
        }
        current_char = *cursor++;
        if (current_char == 0) goto LAB_001011ad;
      }
      current_char = *cursor++;
      in_token = false; // Reset flag when a delimiter is encountered
    } while (current_char != 0);

LAB_001011ad:
    // Allocate memory for an array of pointers (8 bytes per pointer)
    if (token_count != 0 && (token_list = malloc(token_count * 8)) != (void *)0x0) {
      int offset = 0;
      ulong token_index = 0; // Index for the pointer array
      byte *token_start_ptr = input_str;
      byte char_val;

      // Second pass: Extract tokens and store them in the allocated array
      do {
        byte *token_start = token_start_ptr;
        byte *skip_ptr = input_str + offset + 1;
        char_val = *skip_ptr;
        
        // Skip leading delimiters (spaces or commas)
        while (char_val == 0x20 || char_val == 0x2c) {
          token_start++;
          skip_ptr++;
          char_val = *skip_ptr;
          if (char_val == 0) goto LAB_001012de;
        }
        
        offset = (offset - (int)token_start_ptr) + (int)token_start;
        token_start_ptr = input_str + offset;
        long token_len;
        size_t alloc_size;

        // Determine the length of the current token
        if ((*token_start_ptr & 0xdf) == 0 || *token_start_ptr == 0x2c) {
          token_len = 0;
          alloc_size = 1;
        } else {
          byte *token_end = token_start_ptr + 1;
          // Find end of token (stop at delimiter or non-printable/control char)
          while ((*token_end & 0xdf) != 0 && *token_end != 0x2c) {
            token_end++;
          }
          token_len = (long)(token_end - (input_str + offset));
          alloc_size = token_len + 1; // Include space for null terminator
          offset = (int)(token_end - input_str);
        }

        // Allocate memory for the individual token and copy it
        void *token_buf = malloc(alloc_size);
        if (token_buf != (void *)0x0) {
          __memcpy_chk(token_buf, token_start, token_len, alloc_size);
          ((byte *)token_buf)[token_len] = 0; // Null-terminate the token
          *(void **)((long)token_list + token_index * 8) = token_buf; // Store pointer in array
          token_index++;
        }

        char_val = *token_start_ptr;
        if (char_val == 0 || token_count <= token_index) break;
        token_start_ptr = input_str + offset;
      } while (1);
    }
  }

LAB_001012de:
  // Pack the pointer array and the token count into the return structure
  result_struct._0_8_ = token_list;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] split_string_to_tokens(byte *input_str)
{
  ulong token_count = 0;
  void *token_list = (void *)0x0;
  undefined1 result_struct [16];

  if (input_str != (byte *)0x0 && *input_str != 0) {
    byte *cursor = input_str + 1;
    bool in_token = false;
    byte current_char = *input_str;

    do {
      while (current_char != 0x2c && current_char != 0x20) {
        if (!in_token) {
          token_count++;
          in_token = true;
        }
        current_char = *cursor++;
        if (current_char == 0) goto LAB_001011ad;
      }
      current_char = *cursor++;
      in_token = false;
    } while (current_char != 0);

LAB_001011ad:
    if (token_count != 0 && (token_list = malloc(token_count * 8)) != (void *)0x0) {
      int offset = 0;
      ulong token_index = 0;
      byte *token_start_ptr = input_str;
      byte char_val;

      do {
        byte *token_start = token_start_ptr;
        byte *skip_ptr = input_str + offset + 1;
        char_val = *skip_ptr;
        while (char_val == 0x20 || char_val == 0x2c) {
          token_start++;
          skip_ptr++;
          char_val = *skip_ptr;
          if (char_val == 0) goto LAB_001012de;
        }
        
        offset = (offset - (int)token_start_ptr) + (int)token_start;
        token_start_ptr = input_str + offset;
        long token_len;
        size_t alloc_size;

        if ((*token_start_ptr & 0xdf) == 0 || *token_start_ptr == 0x2c) {
          token_len = 0;
          alloc_size = 1;
        } else {
          byte *token_end = token_start_ptr + 1;
          while ((*token_end & 0xdf) != 0 && *token_end != 0x2c) {
            token_end++;
          }
          token_len = (long)(token_end - (input_str + offset));
          alloc_size = token_len + 1;
          offset = (int)(token_end - input_str);
        }

        void *token_buf = malloc(alloc_size);
        if (token_buf != (void *)0x0) {
          __memcpy_chk(token_buf, token_start, token_len, alloc_size);
          ((byte *)token_buf)[token_len] = 0;
          *(void **)((long)token_list + token_index * 8) = token_buf;
          token_index++;
        }

        char_val = *token_start_ptr;
        if (char_val == 0 || token_count <= token_index) break;
        token_start_ptr = input_str + offset;
      } while (1);
    }
  }

LAB_001012de:
  result_struct._0_8_ = token_list;
  result_struct._8_8_ = token_count;
  return result_struct;
}
