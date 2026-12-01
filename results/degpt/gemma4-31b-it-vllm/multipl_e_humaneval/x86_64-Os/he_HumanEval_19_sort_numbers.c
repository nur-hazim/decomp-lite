undefined1 * FUN_001011f9(char *input_str)
{
  char *input_copy, *token_list, *temp_ptr, *current_token;
  int temp_idx, token_count_minus_one, token_count;
  size_t str_len;
  long loop_idx, inner_idx;
  undefined1 *result_str;
  undefined4 *lookup_table_src = &DAT_00104060;
  undefined8 *lookup_table_dest;
  long stack_canary;
  undefined8 lookup_table[10];

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary initialization

  // Check for null or empty input string
  if (input_str == (char *)0x0 || *input_str == '\0') {
    goto LAB_001012e7;
  }

  // Copy a predefined lookup table from DAT_00104060 into local_90
  lookup_table_dest = lookup_table;
  for (loop_idx = 0x14; loop_idx != 0; loop_idx--) {
    *(undefined4 *)lookup_table_dest = *lookup_table_src;
    lookup_table_src++;
    lookup_table_dest = (undefined8 *)((long)lookup_table_dest + 4);
  }

  // Duplicate input string to allow modification by strtok
  str_len = strlen(input_str);
  input_copy = malloc(str_len + 1);
  if (input_copy == (char *)0x0) return (undefined1 *)0x0;

  __strcpy_chk(input_copy, input_str, str_len + 1);
  
  // Allocate memory for an array of pointers to hold tokens
  token_list = malloc(str_len * 8);
  if (token_list == (char *)0x0) {
    free(input_copy);
    return (undefined1 *)0x0;
  }

  // Tokenize input string by spaces and store pointers in __ptr array
  loop_idx = 0;
  temp_ptr = strtok(input_copy, " ");
  while (temp_ptr != (char *)0x0) {
    *(char **)(token_list + loop_idx * 8) = temp_ptr;
    loop_idx++;
    temp_ptr = strtok((char *)0x0, " ");
  }

  token_count = (int)loop_idx; // Number of tokens found
  if (token_count == 0) {
    free(input_copy);
    free(token_list);
    goto LAB_001012e7;
  }

  // Allocate an integer array to store the indices of tokens relative to the lookup table
  loop_idx = 0;
  temp_ptr = malloc((long)token_count << 2);
  if (temp_ptr == (char *)0x0) {
    free(input_copy);
    free(token_list);
    return (undefined1 *)0x0;
  }

  // Map each token to its index in the lookup table (local_90)
  do {
    current_token = *(char **)(token_list + loop_idx * 8);
    *(int *)(temp_ptr + loop_idx * 4) = -1; // Default to -1 if not found
    inner_idx = 0;
    do {
      if (strcmp(current_token, (char *)lookup_table[inner_idx]) == 0) {
        *(int *)(temp_ptr + loop_idx * 4) = (int)inner_idx;
        break;
      }
      inner_idx++;
    } while (inner_idx != 10);
    loop_idx++;
  } while ((int)loop_idx < token_count);

  // Sort the indices in ascending order (Bubble Sort)
  token_count_minus_one = token_count - 1;
  for (loop_idx = 1; (int)loop_idx - 1 < token_count_minus_one; loop_idx++) {
    for (inner_idx = loop_idx; (int)inner_idx < token_count; inner_idx++) {
      temp_idx = *(int *)(temp_ptr + loop_idx * 4 - 4);
      if (*(int *)(temp_ptr + inner_idx * 4) < temp_idx) {
        *(int *)(temp_ptr + loop_idx * 4 - 4) = *(int *)(temp_ptr + inner_idx * 4);
        *(int *)(temp_ptr + inner_idx * 4) = temp_idx;
      }
    }
  }

  // Calculate total length required for the final concatenated string
  loop_idx = 0;
  inner_idx = 0;
  do {
    inner_idx += strlen((char *)lookup_table[*(int *)(temp_ptr + loop_idx * 4)]);
    if ((int)loop_idx < token_count_minus_one) inner_idx++; // Account for delimiter
    loop_idx++;
  } while ((int)loop_idx < token_count);

  // Allocate and build the final string using the sorted lookup table entries
  str_len = inner_idx + 1;
  result_str = malloc(str_len);
  if (result_str != (undefined1 *)0x0) {
    *result_str = 0;
    loop_idx = 0;
    do {
      __strcat_chk(result_str, lookup_table[*(int *)(temp_ptr + loop_idx * 4)], str_len);
      if ((int)loop_idx < token_count_minus_one) __strcat_chk(result_str, &DAT_00102000, str_len); // Append delimiter
      loop_idx++;
    } while ((int)loop_idx < token_count);
    free(input_copy);
    free(token_list);
    free(temp_ptr);
    goto LAB_0010144a;
  }
  free(input_copy);
  free(token_list);
  free(temp_ptr);
  result_str = (undefined1 *)0x0;
  goto LAB_0010144a;

LAB_001012e7:
  // Handle empty/null input by returning an empty string
  result_str = malloc(1);
  if (result_str != (undefined1 *)0x0) *result_str = 0;

LAB_0010144a:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail(); // Stack canary check
  return result_str;
}
