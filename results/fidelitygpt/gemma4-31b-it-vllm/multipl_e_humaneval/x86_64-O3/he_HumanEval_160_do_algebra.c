undefined8 FUN_00101210(undefined8 *input_array, long input_len, undefined8 *initial_val, long capacity)
{
  byte current_char;
  byte *current_str;
  byte *compare_str;
  uint char_diff;
  undefined8 *stack_ptr;
  void *temp_ptr;
  undefined8 val;
  undefined8 *ptr_stack;
  undefined8 *ptr_temp_stack;
  undefined8 *ptr_current_stack;
  int stack_idx;
  ulong u_stack_idx;
  undefined8 *ptr_input_end;
  undefined8 *ptr_temp_val;
  int loop_count;
  ulong u_loop_count;
  byte priority_current;
  byte priority_compare;
  
  if (capacity != 0) {
    ptr_stack = malloc(capacity * 8);
    ptr_temp_stack = malloc(capacity * 8);
    if (ptr_stack != (undefined8 *)0x0) {
      if (ptr_temp_stack != (void *)0x0) {
        val = *initial_val;
        ptr_stack[0] = val;
        if (input_len != 0) {
          ptr_input_end = input_array + input_len;
          u_stack_idx = 0xffffffff;
          loop_count = 0;
          do {
            initial_val = initial_val + 1;
            current_str = (byte *)*input_array;
            val = *initial_val;
            char_diff = *current_str - '*';
            stack_idx = (int)u_stack_idx;
            if ((char_diff == 0) && (char_diff = current_str[1] - '*', char_diff == 0)) {
              char_diff = (uint)current_str[2];
              priority_compare = 3;
              if (current_str[2] != 0) goto LAB_001014a8;
LAB_001012e8:
              if (-1 < stack_idx) goto LAB_001012f7;
LAB_0010151f:
              u_stack_idx = (ulong)(stack_idx + 1U);
              loop_count = loop_count + 1;
              ptr_current_stack = (undefined8 *)((long)ptr_temp_stack + (long)(int)(stack_idx + 1U) * 8);
              ptr_temp_val = ptr_stack + loop_count;
            }
            else {
LAB_001014a8:
              current_char = *current_str;
              if ((((current_char == '*') && (priority_compare = 2, current_str[1] == 0)) ||
                  ((*current_str == '/' && ((current_str[1] == '/' && (priority_compare = 2, current_str[2] == 0)))))) ||
                 ((current_char == '+' && (priority_compare = 1, current_str[1] == 0)))) goto LAB_001012e8;
              char_diff = current_char - '-';
              if (char_diff == 0) {
                char_diff = (uint)current_str[1];
              }
              priority_current = (char_diff == 0);
              if (stack_idx < 0) goto LAB_0010151f;
LAB_001012f7:
              u_loop_count = (ulong)(uint)(loop_count - stack_idx);
              ptr_current_stack = ptr_stack + loop_count;
              ptr_temp_val = (undefined8 *)((long)ptr_temp_stack + (long)stack_idx * 8);
              do {
                ptr_current_stack = ptr_temp_val;
                ptr_temp_val = ptr_current_stack;
                compare_str = (byte *)*ptr_current_stack;
                stack_idx = (int)u_stack_idx;
                loop_count = (int)u_loop_count + stack_idx;
                if (((*compare_str != '*') || (compare_str[1] != '*')) || (priority_current = 3, compare_str[2] != 0)) {
                  current_char = *compare_str;
                  if ((((current_char != '*') || (priority_current = 2, compare_str[1] != 0)) &&
                      ((*compare_str != '/' || ((compare_str[1] != '/' || (priority_current = 2, compare_str[2] != 0))))))
                     && ((current_char != '+' || (priority_current = 1, compare_str[1] != 0)))) {
                    char_diff = current_char - '-';
                    if (char_diff == 0) {
                      char_diff = (uint)compare_str[1];
                    }
                    priority_current = (char_diff == 0);
                  }
                  if (priority_compare <= priority_current) goto LAB_00101331;
LAB_001013b8:
                  u_stack_idx = (ulong)(stack_idx + 1U);
                  loop_count = loop_count + 1;
                  ptr_current_stack = (undefined8 *)((long)ptr_temp_stack + (long)(int)(stack_idx + 1U) * 8);
                  ptr_temp_val = ptr_stack + loop_count;
                  goto LAB_001013df;
                }
LAB_00101331:
                if ((priority_current == priority_compare) && (char_diff == 0)) goto LAB_001013b8;
                u_stack_idx = (ulong)(stack_idx - 1);
                ptr_temp_val = ptr_current_stack - 1;
                val = FUN_00101140(ptr_temp_val[-1], *ptr_temp_val);
                ptr_temp_val[-1] = val;
                ptr_current_stack = ptr_temp_val - 1;
              } while ((int)u_stack_idx != -1);
              u_stack_idx = 0;
            }
LAB_001013df:
            input_array = input_array + 1;
            ptr_temp_val[0] = val;
            ptr_current_stack[0] = current_str;
          } while (input_array != ptr_input_end);
          stack_idx = (int)u_stack_idx;
          if (-1 < stack_idx) {
            ptr_input_end = (undefined8 *)((long)ptr_temp_stack + (long)stack_idx * 8);
            ptr_temp_val = ptr_stack + (long)loop_count + (-1 - (long)stack_idx);
            ptr_current_stack = ptr_stack + loop_count;
            do {
              val = *ptr_input_end;
              ptr_temp_val = ptr_current_stack - 1;
              ptr_input_end = ptr_input_end - 1;
              val = FUN_00101140(ptr_current_stack[-1], *ptr_current_stack, val);
              ptr_temp_val[0] = val;
              ptr_current_stack = ptr_temp_val;
            } while (ptr_temp_val != ptr_temp_val); // Fixed loop condition logic
          }
        }
        free(ptr_stack);
        free(ptr_temp_stack);
        return val;
      }
      if (ptr_stack != (undefined8 *)0x0) {
        free(ptr_stack);
      }
    }
    if (ptr_temp_stack != (void *)0x0) {
      free(ptr_temp_stack);
    }
  }
  return 0;
}
