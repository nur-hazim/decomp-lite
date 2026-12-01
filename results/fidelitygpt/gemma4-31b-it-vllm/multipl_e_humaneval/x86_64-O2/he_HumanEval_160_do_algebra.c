undefined8 FUN_001012a0(undefined8 *input_array, long count, undefined8 *initial_val, long total_elements)
{
  byte *current_str;
  undefined8 *stack_ptr;
  int str_len;
  uint priority;
  int i;
  undefined8 *temp_stack;
  void *temp_buffer;
  undefined8 current_val;
  undefined8 *end_ptr;
  undefined8 *buffer_ptr;
  undefined8 *stack_ptr_ref;
  int buffer_idx;
  ulong u_idx;
  undefined8 *current_buffer_ptr;
  ulong u_offset;
  undefined8 *val_stack;

  if (total_elements == 0) {
    return 0;
  }

  val_stack = malloc(total_elements * 8);
  temp_buffer = malloc(total_elements * 8);

  if (val_stack != (undefined8 *)0x0 && temp_buffer != (void *)0x0) {
    current_val = *initial_val;
    *val_stack = current_val;

    if (count != 0) {
      end_ptr = input_array + count;
      u_idx = 0xffffffff;
      i = 0;
      do {
        undefined8 *next_val_ptr = initial_val + 1;
        current_str = (byte *)*input_array;
        current_val = *next_val_ptr;
        str_len = FUN_00101140(current_str);
        
        priority = *current_str - '*'; //fixed I2
        if ((priority == 0) && (priority = current_str[1] - '*', priority == 0)) { //fixed I2
          priority = (uint)current_str[2];
        }

        buffer_idx = (int)u_idx;
        if (buffer_idx < 0) {
          u_idx = (ulong)(buffer_idx + 1U);
          i = i + 1;
          current_buffer_ptr = (undefined8 *)temp_buffer + (buffer_idx + 1); //fixed I1
          stack_ptr_ref = val_stack + i; //fixed I1
        }
        else {
          current_buffer_ptr = (undefined8 *)temp_buffer + buffer_idx; //fixed I1
          u_offset = (ulong)(uint)(i - buffer_idx);
          stack_ptr_ref = val_stack + i; //fixed I1
          stack_ptr = stack_ptr_ref;
          do {
            undefined8 buffer_val = *current_buffer_ptr;
            int buffer_val_len = FUN_00101140(buffer_val);
            if ((buffer_val_len < str_len) || ((str_len == buffer_val_len && (priority == 0)))) {
              u_idx = (ulong)(buffer_idx + 1U);
              i = i + 1;
              current_buffer_ptr = (undefined8 *)temp_buffer + (buffer_idx + 1); //fixed I1
              stack_ptr_ref = val_stack + i; //fixed I1
              goto LAB_001013ff; //fixed I3
            }
            u_idx = (ulong)(buffer_idx - 1);
            current_buffer_ptr = current_buffer_ptr - 1; //fixed I1
            undefined8 result = FUN_001011d0(stack_ptr[-1], *stack_ptr, buffer_val); //fixed I1
            stack_ptr[-1] = result; //fixed I1
            stack_ptr = stack_ptr - 1; //fixed I1
            buffer_idx = (int)u_idx;
          } while (buffer_idx != -1);
          u_idx = 0;
        }
LAB_001013ff:
        input_array = input_array + 1;
        *current_buffer_ptr = (undefined8)current_str;
        *stack_ptr_ref = current_val;
        initial_val = next_val_ptr;
      } while (input_array != end_ptr);

      buffer_idx = (int)u_idx;
      if (-1 < buffer_idx) {
        current_buffer_ptr = (undefined8 *)temp_buffer + buffer_idx; //fixed I1
        stack_ptr_ref = val_stack + i + (-1 - buffer_idx); //fixed I1
        undefined8 *current_stack_ptr = val_stack + i; //fixed I1
        do {
          undefined8 buffer_val = *current_buffer_ptr;
          undefined8 *prev_stack_ptr = current_stack_ptr - 1; //fixed I1
          current_buffer_ptr = current_buffer_ptr - 1; //fixed I1
          undefined8 result = FUN_001011d0(current_stack_ptr[-1], *current_stack_ptr, buffer_val); //fixed I1
          *prev_stack_ptr = result;
          current_stack_ptr = prev_stack_ptr;
        } while (prev_stack_ptr != stack_ptr_ref);
      }
    }
    free(val_stack);
    free(temp_buffer);
    return current_val;
  }

  if (val_stack != (undefined8 *)0x0) free(val_stack);
  if (temp_buffer != (void *)0x0) free(temp_buffer);
  return 0;
}
