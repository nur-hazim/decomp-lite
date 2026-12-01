undefined8 FUN_001012a0(undefined8 *input_list, long list_size, undefined8 *value_list, long capacity)
{
  char *current_str;
  int current_len;
  int compare_len;
  int is_special_marker;
  undefined8 *stack_ptr;
  void *temp_stack;
  undefined8 result;
  int stack_top;
  int i;
  int j;
  undefined8 current_val;

  result = 0;
  if (capacity != 0) {
    stack_ptr = malloc(capacity * 8);
    temp_stack = malloc(capacity * 8);
    if (stack_ptr == NULL || temp_stack == NULL) {
      if (stack_ptr != NULL) {
        free(stack_ptr);
      }
      if (temp_stack != NULL) {
        free(temp_stack);
      }
      result = 0;
    }
    else {
      stack_ptr[0] = *value_list;
      if (list_size == 0) {
        i = 0;
      }
      else {
        stack_top = -1;
        i = 0;
        do {
          current_str = (char *)input_list[i]; //fixed I1
          current_val = value_list[i + 1]; //fixed I1
          current_len = FUN_00101159(current_str);
          is_special_marker = strcmp(current_str, "**");
          
          if (stack_top >= 0) {
            j = i;
            do {
              undefined8 top_val = ((undefined8 *)temp_stack)[stack_top]; //fixed I1
              compare_len = FUN_00101159(top_val);
              if ((compare_len < current_len) || (current_len == compare_len && is_special_marker == 0)) {
                goto LAB_001013ce;
              }
              stack_ptr[j - 1] = FUN_001011db(stack_ptr[j - 1], stack_ptr[j], top_val); //fixed I1
              stack_top--;
              j--;
            } while (stack_top != -1);
            i = j - 1;
          }
LAB_001013ce:
          stack_top++;
          ((undefined8 *)temp_stack)[stack_top] = (undefined8 *)current_str; //fixed I1
          i = i + 1;
          stack_ptr[i] = current_val; //fixed I1
        } while (i < list_size);

        if (stack_top >= 0) {
          do {
            stack_ptr[i - 1] = FUN_001011db(stack_ptr[i - 1], stack_ptr[i], ((undefined8 *)temp_stack)[stack_top]); //fixed I1
            stack_top--;
            i--;
          } while (i != (int)(stack_ptr - (stack_ptr + (long)i + (-1 - (long)stack_top)))); //fixed I1
        }
      }
      result = stack_ptr[i]; //fixed I1
      free(stack_ptr);
      free(temp_stack);
    }
  }
  return result;
}
