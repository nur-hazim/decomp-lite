undefined4 * tokenize_input_string(undefined4 *output_struct, char *input_string)
{
  undefined4 status_code = 0;
  long reserved_val = 0;
  long token_count = 0;
  undefined4 *tokens_array = (undefined4 *)0x0;

  if (input_string != (char *)0x0) {
    char *ptr_scan = input_string;
    if (*ptr_scan != '\0') {
      // Check if the string contains whitespace or specific control characters
      while (*ptr_scan != '\0') {
        if (((byte)(*ptr_scan - 9U) < 5) || (*ptr_scan == ' ')) {
          int idx_word = 0;
          int word_count = 0;
          // Count the number of words separated by whitespace
          while (input_string[idx_word] != '\0') {
            char current_char = input_string[idx_word];
            if ((4 < (byte)(current_char - 9U)) && (current_char != ' ')) {
              word_count++;
              int start = idx_word;
              idx_word++;
              while (input_string[idx_word] != '\0' && (4 < (byte)(input_string[idx_word] - 9U)) && (input_string[idx_word] != ' ')) {
                idx_word++;
              }
              if (input_string[idx_word] == '\0') {
                word_count++; 
                break;
              }
            } else {
              idx_word++;
            }
          }
          token_count = (long)word_count;
          if (word_count > 0) {
            // Allocate memory for an array of structures (each 0x38 bytes)
            tokens_array = malloc((long)word_count * 0x38);
            undefined4 *current_token_ptr = tokens_array;
            int idx_token = 0;
            // Tokenize string by whitespace and store each word in the allocated array
            while (input_string[idx_token] != '\0') {
              while (input_string[idx_token] != '\0' && (((byte)(input_string[idx_token] - 9U) < 5) || (input_string[idx_token] == ' '))) {
                idx_token++;
              }
              if (input_string[idx_token] == '\0') break;
              char *token_start = input_string + idx_token;
              int token_len = 0;
              while (input_string[idx_token] != '\0' && (4 < (byte)(input_string[idx_token] - 9U)) && (input_string[idx_token] != ' ')) {
                token_len++;
                idx_token++;
              }
              size_t alloc_size = (size_t)(token_len + 1);
              void *token_buffer = malloc(alloc_size);
              __memcpy_chk(token_buffer, token_start, token_len, alloc_size);
              ((char *)token_buffer)[token_len] = 0;
              
              // Populate structure: [Type=4, Pointer to string, Length]
              *current_token_ptr = 4;
              *(void **)(current_token_ptr + 6) = token_buffer;
              *(long *)(current_token_ptr + 8) = token_len;
              current_token_ptr += 0xe; // Move to next structure element
            }
          }
          status_code = 5;
          reserved_val = 0;
          goto LAB_0010146b;
        }
        ptr_scan++;
      }
      
      // If no whitespace found, check if the string is comma-separated
      ptr_scan = input_string;
      while (*ptr_scan != '\0') {
        if (*ptr_scan == ',') {
          int comma_count = 0;
          char *ptr_comma_count = input_string;
          // Count number of comma-separated elements
          while (*ptr_comma_count != '\0') {
            if (*ptr_comma_count == ',') comma_count++;
            ptr_comma_count++;
          }
          token_count = (long)(comma_count + 1);
          tokens_array = malloc(token_count * 0x38);
          int idx_word = 0;
          long idx_comma_scan = 0;
          int comma_start_idx = 0;
          // Tokenize string by commas and store in the allocated array
          while (1) {
            char current_char = input_string[idx_comma_scan];
            if (current_char == ',' || current_char == '\0') {
              int token_len = (int)idx_comma_scan - comma_start_idx;
              size_t alloc_size = (size_t)(token_len + 1);
              void *token_buffer = malloc(alloc_size);
              __memcpy_chk(token_buffer, input_string + comma_start_idx, token_len, alloc_size);
              ((char *)token_buffer)[token_len] = 0;
              
              undefined4 *current_token_ptr = tokens_array + (long)idx_word * 0xe;
              *current_token_ptr = 4;
              *(void **)(current_token_ptr + 6) = token_buffer;
              *(long *)(current_token_ptr + 8) = token_len;
              idx_word++;
              if (current_char == '\0') {
                status_code = 5;
                reserved_val = 0;
                goto LAB_0010146b;
              }
              comma_start_idx = (int)idx_comma_scan + 1;
            }
            idx_comma_scan++;
          }
        }
        ptr_scan++;
      }
      status_code = 2; // Default status if no delimiters found
    }
  }

LAB_0010146b:
  // Fill the output structure (param_1) with the results
  *output_struct = status_code;
  *(long *)(output_struct + 2) = reserved_val;
  *(undefined8 *)(output_struct + 4) = 0;
  *(undefined8 *)(output_struct + 6) = 0;
  *(long *)(output_struct + 8) = token_count; // Total element count
  *(undefined4 **)(output_struct + 10) = tokens_array; // Pointer to token array
  *(undefined8 *)(output_struct + 0xc) = 0;
  return output_struct;
}
