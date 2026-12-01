\*
undefined1 [16] parse_tokens(char *input_string)
{
  void *token_array = (void *)0x0;
  ulong token_count = 0;
  undefined1 result_struct [16];
  long char_index;
  ulong token_index;

  // Check if input string is not null and not empty
  if (input_string != (char *)0x0 && *input_string != '\0') {
    char_index = 0;
    // First pass: Count occurrences of tokens ('o' or '.|') to determine allocation size
    while (input_string[char_index] != '\0') {
      char c = input_string[char_index];
      if (c == 'o') {
        token_count++;
        if (input_string[char_index + 1] == '|') char_index++; // Skip '|' if it follows 'o'
      } else if (c == '.') {
        if (input_string[char_index + 1] == '|') token_count++; // Only count '.' if followed by '|'
        if (input_string[char_index + 1] == '|') char_index++; // Skip '|' if it follows '.'
      }
      char_index++;
    }

    // If tokens were found, allocate memory for an array of 64-bit integers
    if (token_count != 0) {
      token_array = malloc(token_count * 8);
      if (token_array != (void *)0x0) {
        token_index = 0;
        char_index = 0;
        // Second pass: Parse tokens and assign numeric values to the allocated array
        while (token_index < token_count && input_string[char_index] != '\0') {
          char c = input_string[char_index];
          if (c == 'o') {
            if (input_string[char_index + 1] == '|') {
              *(undefined8 *)((long)token_array + token_index * 8) = 2; // 'o|' maps to 2
              char_index++;
            } else {
              *(undefined8 *)((long)token_array + token_index * 8) = 4; // 'o' maps to 4
            }
            token_index++;
          } else if (c == '.') {
            if (input_string[char_index + 1] == '|') {
              *(undefined8 *)((long)token_array + token_index * 8) = 1; // '.|' maps to 1
              char_index++;
              token_index++;
            }
          }
          char_index++;
        }
      } else {
        token_count = 0; // Reset count if malloc fails
      }
    }
  }

  // Pack the pointer to the array and the element count into a 16-byte return structure
  result_struct._0_8_ = token_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] parse_tokens(char *input_string)
{
  void *token_array = (void *)0x0;
  ulong token_count = 0;
  undefined1 result_struct [16];
  long char_index;
  ulong token_index;

  if (input_string != (char *)0x0 && *input_string != '\0') {
    char_index = 0;
    while (input_string[char_index] != '\0') {
      char c = input_string[char_index];
      if (c == 'o') {
        token_count++;
        if (input_string[char_index + 1] == '|') char_index++;
      } else if (c == '.') {
        if (input_string[char_index + 1] == '|') token_count++;
        if (input_string[char_index + 1] == '|') char_index++;
      }
      char_index++;
    }

    if (token_count != 0) {
      token_array = malloc(token_count * 8);
      if (token_array != (void *)0x0) {
        token_index = 0;
        char_index = 0;
        while (token_index < token_count && input_string[char_index] != '\0') {
          char c = input_string[char_index];
          if (c == 'o') {
            if (input_string[char_index + 1] == '|') {
              *(undefined8 *)((long)token_array + token_index * 8) = 2;
              char_index++;
            } else {
              *(undefined8 *)((long)token_array + token_index * 8) = 4;
            }
            token_index++;
          } else if (c == '.') {
            if (input_string[char_index + 1] == '|') {
              *(undefined8 *)((long)token_array + token_index * 8) = 1;
              char_index++;
              token_index++;
            }
          }
          char_index++;
        }
      } else {
        token_count = 0;
      }
    }
  }

  result_struct._0_8_ = token_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
