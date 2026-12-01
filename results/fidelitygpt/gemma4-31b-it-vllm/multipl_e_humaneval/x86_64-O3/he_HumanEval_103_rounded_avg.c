undefined4 *
FUN_00101140(undefined4 *result_struct, long min_val, long max_val, undefined8 param_4, undefined2 *param_5)
{
  ulong mid_val;
  char buffer[136];
  long stack_canary;
  char *ptr_buffer;
  char *ptr_dest;
  int digit_count;
  long length;
  char *final_string;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  if (max_val < min_val) {
    result_struct->status = 4;
    goto SET_STRUCT_DEFAULTS;
  }

  mid_val = (min_val + max_val) / 2;
  if ((min_val + max_val & 1U) == 0) {
    if (mid_val != 0) goto CONVERT_TO_BINARY;
    
    buffer[0] = '0';
    length = 0;
    final_string = malloc(4);
    digit_count = 1;
    * (unsigned short *)final_string = 0x6230; 
    goto COPY_BUFFER;
  } else {
    if ((mid_val & 1) != 0) {
      mid_val = mid_val + 1;
    }
    if (mid_val == 0) {
      buffer[0] = '0';
      length = 0;
      final_string = malloc(4);
      digit_count = 1;
      * (unsigned short *)final_string = 0x6230;
      goto COPY_BUFFER;
    }
CONVERT_TO_BINARY:
    digit_count = 0;
    if (-1 < (long)mid_val) {
      ptr_buffer = buffer;
      do {
        *ptr_buffer = ((byte)mid_val & 1) + 0x30;
        mid_val = (long)mid_val >> 1;
        ptr_buffer++;
        digit_count++;
      } while (mid_val != 0);
      
      final_string = malloc(digit_count + 4);
      length = digit_count + 3;
      * (unsigned short *)final_string = 0x6230;
      goto COPY_BUFFER;
    }
    final_string = malloc(3);
    length = 2;
    * (unsigned short *)final_string = 0x6230;
  }

COPY_BUFFER:
    ptr_buffer = buffer + length; // This logic reflects the original loop's behavior
    ptr_dest = final_string + 2;
    do {
      *ptr_dest = *ptr_buffer;
      ptr_dest++;
      ptr_buffer--;
    } while (ptr_dest != (char *)((long)final_string + digit_count + 2));

  final_string[length] = 0;
  result_struct->status = 2;

SET_STRUCT_DEFAULTS:
  result_struct->field_2 = 0xffffffffffffffff;
  result_struct->field_4 = 0;
  result_struct->ptr_data = final_string;
  result_struct->field_8 = 0;
  result_struct->field_10 = 0;
  result_struct->field_12 = 0;

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return result_struct;
} //fixed
