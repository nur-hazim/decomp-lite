undefined8 FUN_00101290(long param_1, long param_2, undefined8 *param_3, long param_4)
{
  char **string_array;
  char *current_str;
  int current_len;
  int cmp_res;
  int i;
  int j;
  undefined8 *stack_ptr;
  char **history_ptr;
  undefined8 current_val;
  undefined8 result_val;
  int history_idx;

  if (param_4 != 0) {
    stack_ptr = malloc(param_4 * 8);
    history_ptr = malloc(param_4 * 8);
    if (stack_ptr != NULL && history_ptr != NULL) {
      i = 0;
      history_idx = -1;
      j = 0;
      stack_ptr[0] = *param_3;
      do {
        if (param_2 == i) {
          while (j > 0) {
            result_val = stack_ptr[j];
            if (history_idx < 0) break;
            result_val = FUN_001011db(stack_ptr[j - 1], result_val, history_ptr[history_idx]); //fixed
            stack_ptr[j - 1] = result_val;
            j--;
          }
          free(stack_ptr);
          free(history_ptr);
          return result_val;
        }
        current_str = string_array[i]; //fixed
        i++;
        current_val = param_3[i];
        current_len = FUN_00101159(current_str);
        cmp_res = strcmp(current_str, "**");
        
        int temp_j = j;
        while (history_idx >= 0) { //fixed
          undefined8 hist_val = history_ptr[history_idx]; //fixed
          int hist_len = FUN_00101159(hist_val);
          if (hist_len < current_len) break;
          
          if ((current_len == hist_len) && (cmp_res == 0)) break;
          
          undefined8 combined = FUN_001011db(stack_ptr[temp_j - 1], stack_ptr[temp_j], hist_val);
          stack_ptr[temp_j - 1] = combined;
          temp_j--;
          history_idx--;
        }
        
        history_idx++; //fixed
        history_ptr[history_idx] = current_str; //fixed
        j = temp_j + 1;
        stack_ptr[j] = current_val;
      } while (true);
    }
    if (stack_ptr != NULL) free(stack_ptr);
    if (history_ptr != NULL) free(history_ptr);
  }
  return 0;
}
