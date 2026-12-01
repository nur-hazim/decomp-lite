undefined1 * sort_digit_words(char *input_str)
{
  undefined1 *result_str;
  size_t str_len;
  char *input_copy;
  undefined8 *token_list;
  char *current_token;
  void *digit_values;
  int *val_ptr;
  int token_count;
  int temp_val;
  long digit_idx;
  int *sort_ptr;
  long loop_idx;
  undefined8 *token_ptr;
  long stack_canary_offset;
  char *digit_map [11];
  long stack_canary;
  
  stack_canary = *(long *)(stack_canary_offset + 0x28); // Stack canary initialization

  // Handle null or empty input string
  if ((input_str == (char *)0x0) || (*input_str == '\0')) {
    result_str = malloc(1);
    if (result_str != (undefined1 *)0x0) {
      *result_str = 0;
    }
    goto LAB_0010123d;
  }

  // Map of digit words
  digit_map[0] = "zero";
  digit_map[1] = "one";
  digit_map[2] = "two";
  digit_map[3] = "three";
  digit_map[4] = "four";
  digit_map[5] = "five";
  digit_map[6] = "six";
  digit_map[7] = "seven";
  digit_map[8] = "eight";
  digit_map[9] = "nine";

  // Duplicate input string for tokenization
  str_len = strlen(input_str);
  input_copy = malloc(str_len + 1);
  if (input_copy == (char *)0x0) {
    result_str = (undefined1 *)0x0;
    goto LAB_0010123d;
  }
  __strcpy_chk(input_copy, input_str, str_len + 1);

  // Allocate array to store pointers to tokens
  token_list = malloc(str_len * 8);
  if (token_list == (undefined8 *)0x0) {
    free(input_copy);
    result_str = (undefined1 *)0x0;
    goto LAB_0010123d;
  }

  // Tokenize input string by spaces and store in __ptr
  current_token = strtok(input_copy, " ");
  if (current_token != (char *)0x0) {
    token_ptr = token_list;
    token_count = 0;
    do {
      *token_ptr++ = current_token;
      token_count++;
      current_token = strtok((char *)0x0, " ");
    } while (current_token != (char *)0x0);

    // Allocate integer array to store the numeric values of the words
    digit_values = malloc((long)token_count << 2);
    if (digit_values == (void *)0x0) {
      free(input_copy);
      free(token_list);
      result_str = (undefined1 *)0x0;
      goto LAB_0010123d;
    }

    // Convert word tokens to their corresponding integer values (0-9)
    loop_idx = 0;
    do {
      *(int *)((long)digit_values + loop_idx * 4) = 0xffffffff; // Default to -1
      current_token = (char *)token_list[loop_idx];
      digit_idx = 0;
      do {
        if (strcmp(current_token, digit_map[digit_idx]) == 0) {
          *(int *)((long)digit_values + loop_idx * 4) = (int)digit_idx;
          break;
        }
        digit_idx++;
      } while (digit_idx != 10);
      loop_idx++;
    } while (loop_idx < token_count);

    // Sort the numeric values in descending order (Bubble Sort)
    loop_idx = 0;
    while (loop_idx < token_count) {
      sort_ptr = (int *)((long)digit_values + (loop_idx + 1) * 4);
      do {
        temp_val = sort_ptr[-1];
        if (*sort_ptr < temp_val) {
          sort_ptr[-1] = *sort_ptr;
          *sort_ptr = temp_val;
        }
        sort_ptr++;
      } while (sort_ptr != (int *)((long)digit_values + (loop_idx + 1) * 4 + (token_count - (int)loop_idx - 1) * 4));
      loop_idx++;
    }

    // Calculate total length required for the final output string
    digit_idx = 0;
    loop_idx = 0;
    do {
      loop_idx += strlen(digit_map[*(int *)((long)digit_values + digit_idx * 4)]) + (digit_idx < token_count - 1);
      digit_idx++;
    } while (digit_idx < token_count);

    // Allocate memory for the final concatenated string
    str_len = loop_idx + 1;
    result_str = malloc(str_len);
    if (result_str == (undefined1 *)0x0) {
      free(input_copy);
      free(token_list);
      free(digit_values);
      result_str = (undefined1 *)0x0;
      goto LAB_0010123d;
    }

    // Build the final string by concatenating the sorted words
    *result_str = 0;
    loop_idx = 0;
    while (loop_idx < token_count) {
      __strcat_chk(result_str, digit_map[*(int *)((long)digit_values + loop_idx * 4)], str_len);
      loop_idx++;
      if (loop_idx < token_count) {
        __strcat_chk(result_str, &DAT_00102032, str_len); // Append space separator
      }
    }

    // Cleanup temporary allocations
    free(input_copy);
    free(token_list);
    free(digit_values);
    goto LAB_0010123d;
  }

  // Handle case where no valid tokens were found
  free(input_copy);
  free(token_list);
  result_str = malloc(1);
  if (result_str != (undefined1 *)0x0) {
    *result_str = 0;
  }

LAB_0010123d:
  // Stack canary check
  if (stack_canary == *(long *)(stack_canary_offset + 0x28)) {
    return result_str;
  }
  __stack_chk_fail();
}
