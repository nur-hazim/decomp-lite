undefined8 FUN_0010134e(long param_1, ulong param_2, undefined8 *param_3, long param_4)
{
  undefined8 result;
  char is_valid;
  int priority;
  int current_priority;
  undefined8 *stack_ptr;
  undefined8 *temp_ptr;
  int stack_top;
  int temp_top;
  ulong i;

  if (param_4 == 0) {
    result = 0;
  }
  else {
    stack_ptr = malloc(param_4 * sizeof(undefined8));
    temp_ptr = malloc(param_4 * sizeof(undefined8));
    if (stack_ptr == NULL || temp_ptr == NULL) {
      if (stack_ptr != NULL) {
        free(stack_ptr);
      }
      if (temp_ptr != NULL) {
        free(temp_ptr);
      }
      result = 0;
    }
    else {
      temp_top = -1;
      stack_top = 0;
      stack_ptr[0] = *param_3;
      for (i = 0; i < param_2; i = i + 1) {
        undefined8 current_val = param_1[i]; //fixed I1
        priority = FUN_00101159(current_val);
        is_valid = FUN_00101207(current_val);
        
        while (temp_top >= 0) { //fixed I3
          undefined8 top_val = temp_ptr[temp_top]; //fixed I1
          current_priority = FUN_00101159(top_val);
          if ((current_priority < priority) || (current_priority == priority && is_valid != '\0')) {
            break;
          }
          
          undefined8 combined = FUN_00101234(stack_ptr[stack_top - 1], stack_ptr[stack_top], top_val);
          stack_top = stack_top - 1;
          stack_ptr[stack_top] = combined; //fixed I4
          temp_top = temp_top - 1;
        }
        
        temp_top = temp_top + 1;
        temp_ptr[temp_top] = current_val; //fixed I1
        stack_ptr[stack_top] = param_3[i + 1]; //fixed I4
        stack_top = stack_top + 1;
      }
      
      while (temp_top >= 0) { //fixed I3
        undefined8 top_val = temp_ptr[temp_top]; //fixed I1
        undefined8 combined = FUN_00101234(stack_ptr[stack_top - 1], stack_ptr[stack_top], top_val);
        stack_top = stack_top - 1;
        stack_ptr[stack_top] = combined; //fixed I4
        temp_top = temp_top - 1;
      }
      
      result = stack_ptr[stack_top];
      free(stack_ptr);
      free(temp_ptr);
    }
  }
  return result; //fixed I5
}
