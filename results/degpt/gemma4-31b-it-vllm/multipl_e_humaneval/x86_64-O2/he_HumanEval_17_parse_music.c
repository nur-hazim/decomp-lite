\*
undefined1 [16] parse_tokens(char *input_string)
{
  void *token_array = (void *)0x0;
  ulong token_count = 0;
  undefined1 result_struct [16];

  // Check if input string is not null
  if (input_string != (char *)0x0) {
    long index = 0;
    char current_char = *input_string;

    // Check if string is not empty
    if (current_char != '\0') {
      // First pass: Count occurrences of specific tokens to determine allocation size
      do {
        if (current_char == ' ') {
          index++;
          current_char = input_string[index];
        } else if (current_char == 'o') {
          token_count++; // Increment count for 'o' or 'o|'
          if (input_string[index + 1] == '|') {
            index += 2;
            current_char = input_string[index + 1];
          } else {
            index++;
            current_char = input_string[index];
          }
        } else if (current_char == '.' && input_string[index + 1] == '|') {
          token_count++; // Increment count for '.|'
          index += 2;
          current_char = input_string[index + 1];
        } else {
          index++;
          current_char = input_string[index];
        }
      } while (current_char != '\0');

      // Allocate memory based on the count of tokens found (8 bytes per token)
      if (token_count != 0 && (token_array = malloc(token_count * 8)) != (void *)0x0) {
        undefined8 *array_ptr = (undefined8 *)token_array;
        ulong processed_count = 0;
        index = 0;
        char parse_char = *input_string;

        // Second pass: Parse tokens and assign numeric values to the allocated array
        do {
          if (parse_char != ' ') {
            if (parse_char == 'o') {
              if (input_string[index + 1] == '|') {
                *array_ptr++ = 2; // Token 'o|' maps to 2
                processed_count++;
                index += 2;
              } else {
                *array_ptr++ = 4; // Token 'o' maps to 4
                processed_count++;
                index++;
              }
            } else if (parse_char == '.' && input_string[index + 1] == '|') {
              *array_ptr++ = 1; // Token '.|' maps to 1
              processed_count++;
              index += 2;
            } else {
              index++;
            }
          } else {
            index++;
          }
          parse_char = input_string[index];
        } while (processed_count < token_count && parse_char != '\0');
      }
    }
  }

  // Return a structure containing the pointer to the array and the element count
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

  if (input_string != (char *)0x0) {
    long index = 0;
    char current_char = *input_string;

    if (current_char != '\0') {
      do {
        if (current_char == ' ') {
          index++;
          current_char = input_string[index];
        } else if (current_char == 'o') {
          token_count++;
          if (input_string[index + 1] == '|') {
            index += 2;
            current_char = input_string[index + 1];
          } else {
            index++;
            current_char = input_string[index];
          }
        } else if (current_char == '.' && input_string[index + 1] == '|') {
          token_count++;
          index += 2;
          current_char = input_string[index + 1];
        } else {
          index++;
          current_char = input_string[index];
        }
      } while (current_char != '\0');

      if (token_count != 0 && (token_array = malloc(token_count * 8)) != (void *)0x0) {
        undefined8 *array_ptr = (undefined8 *)token_array;
        ulong processed_count = 0;
        index = 0;
        char parse_char = *input_string;

        do {
          if (parse_char != ' ') {
            if (parse_char == 'o') {
              if (input_string[index + 1] == '|') {
                *array_ptr++ = 2;
                processed_count++;
                index += 2;
              } else {
                *array_ptr++ = 4;
                processed_count++;
                index++;
              }
            } else if (parse_char == '.' && input_string[index + 1] == '|') {
              *array_ptr++ = 1;
              processed_count++;
              index += 2;
            } else {
              index++;
            }
          } else {
            index++;
          }
          parse_char = input_string[index];
        } while (processed_count < token_count && parse_char != '\0');
      }
    }
  }

  result_struct._0_8_ = token_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
