undefined4 *
FUN_00101140(undefined4 *result_struct, long min_val, long max_val, undefined8 param_4, undefined2 *param_5)
{
  long stack_canary;
  char buffer[136];
  char *ptr_buffer;
  long buffer_idx;
  int digit_count;
  long uVar3;
  char *dest_ptr;
  char *buffer_ptr;
  char *out_buf;
  int status;

  ptr_buffer = buffer;
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  status = 2;

  if (max_val < min_val) goto LAB_001011ed;

  uVar3 = (min_val + max_val) / 2;
  if ((min_val + max_val & 1U) == 0) {
    if (uVar3 != 0) goto LAB_00101248;
LAB_00101193:
    buffer[0] = '0';
    buffer_idx = 0;
    out_buf = malloc(4);
    digit_count = 1;
    *out_buf = 0x6230;
LAB_001011bd:
    buffer_ptr = buffer + buffer_idx;
    dest_ptr = out_buf + 1;
    do {
      char c = *buffer_ptr;
      char *next_dest = dest_ptr + 1;
      buffer_ptr = buffer_ptr - 1;
      *dest_ptr = c;
      dest_ptr = next_dest;
    } while (dest_ptr != (char *)((long)out_buf + (long)digit_count + 2));
  }
  else {
    if ((uVar3 & 1) != 0) {
      uVar3 = uVar3 + 1;
    }
    if (uVar3 == 0) goto LAB_00101193;
LAB_00101248:
    digit_count = 0;
    if (-1 < (long)uVar3) {
      do {
        buffer_idx = (long)digit_count;
        digit_count = digit_count + 1;
        *ptr_buffer = ((byte)uVar3 & 1) + 0x30;
        uVar3 = (long)uVar3 >> 1;
        ptr_buffer = ptr_buffer + 1;
      } while (uVar3 != 0);
      out_buf = malloc((long)(digit_count + 4));
      *out_buf = 0x6230;
      goto LAB_001011bd;
    }
    out_buf = malloc(3);
    *out_buf = 0x6230;
  }

  // Correcting the null terminator based on the calculated length
  out_buf[digit_count + 2] = 0; 
  status = 4;

LAB_001011ed:
  result_struct->status = status; //fixed
  result_struct->field_2 = 0xffffffffffffffff; //fixed
  result_struct->field_4 = 0; //fixed
  result_struct->data_ptr = out_buf; //fixed
  result_struct->field_8 = 0; //fixed
  result_struct->field_10 = 0; //fixed
  result_struct->field_12 = 0; //fixed

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return result_struct;
}
