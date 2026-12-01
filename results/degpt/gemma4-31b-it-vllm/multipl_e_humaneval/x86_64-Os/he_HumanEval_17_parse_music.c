\*
undefined1 [16] parse_tokens(long param_1)
{
  long index;
  ulong token_count;
  void *token_array;
  undefined1 result_struct [16];

  // Check if input pointer is null
  if (input_string == 0) goto LAB_00101125;

  index = 0;
  token_count = 0;
  // First pass: Count occurrences of target tokens ('o' or '.|')
  do {
    char current_char = *(char *)(input_string + index);
    if (current_char == '\0') break; // End of string
    if (current_char != ' ') {
      if (current_char == 'o') {
        token_count++;
      } else if (current_char == '.' && *(char *)(input_string + index + 1) == '|') {
        token_count++;
        index++; // Skip the '|' character
      }
    }
    index++;
  } while (true);

  // Allocate memory based on the count of tokens found (8 bytes per token)
  if (token_count != 0 && (token_array = malloc(token_count * 8), token_array != (void *)0x0)) {
    ulong array_index = 0;
    index = 0;
    // Second pass: Parse tokens and assign numeric values to the allocated array
    while (array_index < token_count && *(char *)(input_string + index) != '\0') {
      char current_char = *(char *)(input_string + index);
      if (current_char != ' ') {
        char next_char = *(char *)(input_string + index + 1);
        if (current_char == 'o') {
          // 'o|' maps to 2, 'o' (without '|') maps to 4
          ((undefined8 *)token_array)[array_index++] = (next_char == '|') ? 2 : 4;
          if (next_char == '|') index++;
        } else if (current_char == '.' && next_char == '|') {
          // '.|' maps to 1
          ((undefined8 *)token_array)[array_index++] = 1;
          index++;
        }
      }
      index++;
    }
    goto LAB_001011f4;
  }

LAB_00101125:
  // Handle null input or allocation failure
  token_array = (void *)0x0;
  token_count = 0;

LAB_001011f4:
  // Return a structure containing the pointer to the array and the element count
  result_struct._0_8_ = token_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] parse_tokens(long input_string)
{
  long index;
  ulong token_count;
  void *token_array;
  undefined1 result_struct [16];

  if (input_string == 0) goto LAB_00101125;

  index = 0;
  token_count = 0;
  do {
    char current_char = *(char *)(input_string + index);
    if (current_char == '\0') break;
    if (current_char != ' ') {
      if (current_char == 'o') {
        token_count++;
      } else if (current_char == '.' && *(char *)(input_string + index + 1) == '|') {
        token_count++;
        index++;
      }
    }
    index++;
  } while (true);

  if (token_count != 0 && (token_array = malloc(token_count * 8), token_array != (void *)0x0)) {
    ulong array_index = 0;
    index = 0;
    while (array_index < token_count && *(char *)(input_string + index) != '\0') {
      char current_char = *(char *)(input_string + index);
      if (current_char != ' ') {
        char next_char = *(char *)(input_string + index + 1);
        if (current_char == 'o') {
          ((undefined8 *)token_array)[array_index++] = (next_char == '|') ? 2 : 4;
          if (next_char == '|') index++;
        } else if (current_char == '.' && next_char == '|') {
          ((undefined8 *)token_array)[array_index++] = 1;
          index++;
        }
      }
      index++;
    }
    goto LAB_001011f4;
  }

LAB_00101125:
  token_array = (void *)0x0;
  token_count = 0;

LAB_001011f4:
  result_struct._0_8_ = token_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
