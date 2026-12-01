char *FUN_001011f9(char *input_str)
{
  char *token;
  int i, j;
  int token_count;
  size_t len;
  char *input_copy;
  char **token_list;
  char *current_token;
  char *sorted_indices;
  char *result_str;
  char *lookup_table[10];
  long stack_canary;
  long in_FS_OFFSET;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  if ((input_str == (char *)0x0) || (*input_str == '\0')) {
    result_str = malloc(1);
    if (result_str != (char *)0x0) {
      *result_str = 0;
    }
    goto LAB_0010144a;
  }
  else {
    // Initialize lookup table from data section
    undefined4 *src_data = &DAT_00104060;
    for (i = 0; i < 10; i++) {
      lookup_table[i] = (char *)src_data[i];
    }

    len = strlen(input_str);
    input_copy = malloc(len + 1);
    if (input_copy != (char *)0x0) {
      __strcpy_chk(input_copy, input_str, len + 1);
      
      token_list = malloc(len * 8); // Space for pointers
      if (token_list != (char *)0x0) {
        token_count = 0;
        token = strtok(input_copy, " ");
        while (token != (char *)0x0) {
          token_list[token_count] = token;
          token_count = token_count + 1;
          token = strtok(NULL, " ");
        }

        if (token_count == 0) {
          free(input_copy);
          free(token_list);
          result_str = malloc(1);
          if (result_str != (char *)0x0) *result_str = 0;
          goto LAB_0010144a;
        }

        sorted_indices = malloc(token_count * 4);
        if (sorted_indices == (char *)0x0) {
          free(input_copy);
          free(token_list);
          result_str = (char *)0x0;
        }
        else {
          int *indices = (int *)sorted_indices;
          for (i = 0; i < token_count; i++) {
            current_token = token_list[i];
            indices[i] = -1;
            for (j = 0; j < 10; j++) {
              if (strcmp(current_token, lookup_table[j]) == 0) {
                indices[i] = j;
                break;
              }
            }
          }

          // Sort indices in ascending order
          for (i = 0; i < token_count - 1; i++) {
            for (j = i + 1; j < token_count; j++) {
              if (indices[j] < indices[i]) {
                int temp = indices[i];
                indices[i] = indices[j];
                indices[j] = temp;
              }
            }
          }

          size_t total_len = 0;
          for (i = 0; i < token_count; i++) {
            total_len += strlen(lookup_table[indices[i]]);
            if (i < token_count - 1) {
              total_len += 1; // Space
            }
          }

          result_str = malloc(total_len + 1);
          if (result_str != (char *)0x0) {
            *result_str = 0;
            for (i = 0; i < token_count; i++) {
              __strcat_chk(result_str, lookup_table[indices[i]], total_len + 1);
              if (i < token_count - 1) {
                __strcat_chk(result_str, " ", total_len + 1);
              }
            }
            free(input_copy);
            free(token_list);
            free(sorted_indices);
            goto LAB_0010144a;
          }
          free(input_copy);
          free(token_list);
          free(sorted_indices);
          result_str = (char *)0x0;
        }
      }
      else {
        free(input_copy);
        result_str = (char *)0x0;
      }
    }
    else {
      result_str = (char *)0x0;
    }
  }

LAB_0010144a:
  if (stack_canary == *(long *)(in_FS_OFFSET + 0x28)) {
    return result_str;
  }
  __stack_chk_fail();
}
