\*
undefined1 [16] parse_tokens(long param_1)
{
  void *token_array = (void *)0x0;
  ulong token_count = 0; // Counter for number of tokens found
  long string_offset = 0;   // String index offset
  ulong array_index;
  undefined1 result_struct [16];

  if (input_string != 0) {
    // First pass: Count occurrences of tokens ('o', 'o|', '.|') to determine allocation size
    while (*(char *)(string_offset + input_string) != '\0') {
      char c = *(char *)(string_offset + input_string);
      if (c == 'o') {
        token_count++;
        string_offset += (*(char *)(input_string + string_offset + 1) == '|') ? 2 : 1;
      } else if (c == '.' && *(char *)(input_string + string_offset + 1) == '|') {
        token_count++;
        string_offset += 2;
      } else {
        string_offset++;
      }
    }

    if (token_count != 0) {
      // Allocate memory for the token array (each token is 8 bytes/long)
      token_array = malloc(token_count << 3);
      if (token_array != (void *)0x0) {
        array_index = 0; // Array index
        string_offset = 0; // Reset string index
        // Second pass: Parse tokens and assign numeric values to the allocated array
        while (*(char *)(string_offset + input_string) != '\0' && array_index < token_count) {
          char c = *(char *)(string_offset + input_string);
          if (c == 'o') {
            if (*(char *)(input_string + string_offset + 1) == '|') {
              *(undefined8 *)((long)token_array + array_index * 8) = 2; // 'o|' -> 2
              string_offset += 2;
            } else {
              *(undefined8 *)((long)token_array + array_index * 8) = 4; // 'o'  -> 4
              string_offset += 1;
            }
            array_index++;
          } else if (c == '.' && *(char *)(input_string + string_offset + 1) == '|') {
            *(undefined8 *)((long)token_array + array_index * 8) = 1; // '.|' -> 1
            string_offset += 2;
            array_index++;
          } else {
            string_offset++;
          }
        }
      } else {
        token_count = 0;
      }
    }
  }

  // Return a structure containing the pointer to the array and the element count
  result_struct._0_8_ = token_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] parse_tokens(long input_string)
{
  void *token_array = (void *)0x0;
  ulong token_count = 0;
  long string_offset = 0;
  ulong array_index;
  undefined1 result_struct [16];

  if (input_string != 0) {
    while (*(char *)(string_offset + input_string) != '\0') {
      char c = *(char *)(string_offset + input_string);
      if (c == 'o') {
        token_count++;
        string_offset += (*(char *)(input_string + string_offset + 1) == '|') ? 2 : 1;
      } else if (c == '.' && *(char *)(input_string + string_offset + 1) == '|') {
        token_count++;
        string_offset += 2;
      } else {
        string_offset++;
      }
    }

    if (token_count != 0) {
      token_array = malloc(token_count << 3);
      if (token_array != (void *)0x0) {
        array_index = 0;
        string_offset = 0;
        while (*(char *)(string_offset + input_string) != '\0' && array_index < token_count) {
          char c = *(char *)(string_offset + input_string);
          if (c == 'o') {
            if (*(char *)(input_string + string_offset + 1) == '|') {
              *(undefined8 *)((long)token_array + array_index * 8) = 2;
              string_offset += 2;
            } else {
              *(undefined8 *)((long)token_array + array_index * 8) = 4;
              string_offset += 1;
            }
            array_index++;
          } else if (c == '.' && *(char *)(input_string + string_offset + 1) == '|') {
            *(undefined8 *)((long)token_array + array_index * 8) = 1;
            string_offset += 2;
            array_index++;
          } else {
            string_offset++;
          }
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
