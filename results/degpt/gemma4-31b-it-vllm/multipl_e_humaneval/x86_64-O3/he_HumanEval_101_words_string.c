\*
undefined1 [16] tokenize_string(byte *input_str)
{
  void *tokens_array = (void *)0x0; // Pointer to the array of strings
  ulong token_count = 0;            // Count of tokens found
  undefined1 result_struct [16];     // Return structure (pointer + count)

  // Check for null or empty input string
  if (input_str == (byte *)0x0 || *input_str == 0) {
    goto LAB_001012d3;
  }

  byte *cursor = input_str + 1;
  bool in_token = false;
  byte current_char = *input_str;

  // First pass: Count the number of tokens (delimited by space 0x20 or comma 0x2c)
  do {
    while (current_char == 0x2c || current_char == 0x20) {
      current_char = *cursor++;
      in_token = false;
      if (current_char == 0) goto LAB_001011ad;
    }
    if (!in_token) {
      token_count++;
      in_token = true;
    }
    current_char = *cursor++;
  } while (current_char != 0);

LAB_001011ad:
  if (token_count != 0) {
    // Allocate memory for the array of pointers (8 bytes per pointer)
    tokens_array = malloc(token_count * 8);
    if (tokens_array != (void *)0x0) {
      int offset = 0;
      byte *current_pos = input_str;
      ulong token_index = 0;

      // Second pass: Extract tokens and store them in the allocated array
      do {
        byte *search_ptr = input_str + offset + 1;
        byte *token_start = current_pos;
        byte char_val = *search_ptr;

        // Skip leading delimiters for the current token
        while (char_val == 0x20 || char_val == 0x2c) {
          token_start++;
          search_ptr++;
          char_val = *search_ptr;
          if (char_val == 0) goto LAB_001012d3;
        }

        offset = (offset - (int)current_pos) + (int)token_start;
        size_t alloc_size;
        long token_len;

        // Determine token length based on character masks and delimiters
        if ((char_val & 0xdf) == 0) {
          alloc_size = 1;
          token_len = 0;
          current_pos = input_str + offset;
        } else {
          byte *token_end = search_ptr;
          do {
            if ((*token_end & 0xdf) == 0) break;
            token_end++;
          } while (*token_end != 0x2c);
          
          token_len = (long)(token_end - token_start);
          alloc_size = token_len + 1;
          offset = (int)(token_end - input_str);
          current_pos = token_end;
        }

        // Allocate memory for the individual token and copy it
        void *token_buf = malloc(alloc_size);
        if (token_buf != (void *)0x0) {
          __memcpy_chk(token_buf, token_start, token_len, alloc_size);
          ((byte *)token_buf)[token_len] = 0; // Null-terminate the token
          *(long *)((long)tokens_array + token_index * 8) = (long)token_buf; // Store pointer in array
          
          if (token_count <= token_index + 1 || *current_pos == 0) break;
          current_pos = input_str + offset;
          token_index++;
        } else {
          if (*current_pos == 0 || token_count <= token_index) break;
          current_pos = input_str + offset;
        }
      } while (true);
    }
  }

LAB_001012d3:
  // Pack the pointer array and the token count into the return structure
  result_struct._0_8_ = tokens_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] tokenize_string(byte *input_str)
{
  void *tokens_array = (void *)0x0;
  ulong token_count = 0;
  undefined1 result_struct [16];

  if (input_str == (byte *)0x0 || *input_str == 0) {
    goto LAB_001012d3;
  }

  byte *cursor = input_str + 1;
  bool in_token = false;
  byte current_char = *input_str;

  do {
    while (current_char == 0x2c || current_char == 0x20) {
      current_char = *cursor++;
      in_token = false;
      if (current_char == 0) goto LAB_001011ad;
    }
    if (!in_token) {
      token_count++;
      in_token = true;
    }
    current_char = *cursor++;
  } while (current_char != 0);

LAB_001011ad:
  if (token_count != 0) {
    tokens_array = malloc(token_count * 8);
    if (tokens_array != (void *)0x0) {
      int offset = 0;
      byte *current_pos = input_str;
      ulong token_index = 0;

      do {
        byte *search_ptr = input_str + offset + 1;
        byte *token_start = current_pos;
        byte char_val = *search_ptr;

        while (char_val == 0x20 || char_val == 0x2c) {
          token_start++;
          search_ptr++;
          char_val = *search_ptr;
          if (char_val == 0) goto LAB_001012d3;
        }

        offset = (offset - (int)current_pos) + (int)token_start;
        size_t alloc_size;
        long token_len;

        if ((char_val & 0xdf) == 0) {
          alloc_size = 1;
          token_len = 0;
          current_pos = input_str + offset;
        } else {
          byte *token_end = search_ptr;
          do {
            if ((*token_end & 0xdf) == 0) break;
            token_end++;
          } while (*token_end != 0x2c);
          
          token_len = (long)(token_end - token_start);
          alloc_size = token_len + 1;
          offset = (int)(token_end - input_str);
          current_pos = token_end;
        }

        void *token_buf = malloc(alloc_size);
        if (token_buf != (void *)0x0) {
          __memcpy_chk(token_buf, token_start, token_len, alloc_size);
          ((byte *)token_buf)[token_len] = 0;
          *(long *)((long)tokens_array + token_index * 8) = (long)token_buf;
          
          if (token_count <= token_index + 1 || *current_pos == 0) break;
          current_pos = input_str + offset;
          token_index++;
        } else {
          if (*current_pos == 0 || token_count <= token_index) break;
          current_pos = input_str + offset;
        }
      } while (true);
    }
  }

LAB_001012d3:
  result_struct._0_8_ = tokens_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
