undefined4 *
FUN_00101139(undefined4 *result_struct, long param_2, long param_3, undefined8 param_4, undefined1 *param_5)
{
  long stack_canary;
  char buffer[136];
  long canary_val;
  int digit_count;
  char *dest_ptr;
  char *src_ptr;
  long mid_val;
  long i;
  char *dynamic_str;
  int status;

  canary_val = *(long *)(in_FS_OFFSET + 0x28);
  status = 2;

  if (param_3 < param_2) goto LAB_0010125d;

  mid_val = (param_2 + param_3) / 2;
  if ((param_2 + param_3) & 1) {
    mid_val = (param_2 + param_3) / 2 + 1;
  }

  if (mid_val == 0) {
    buffer[0] = '0';
    dynamic_str = malloc(4);
    dynamic_str[0] = '0'; //fixed
    dynamic_str[1] = 'b'; //fixed
    digit_count = 1;
LAB_0010122d:
    src_ptr = buffer + digit_count;
    dest_ptr = dynamic_str + 2;
    do {
      *dest_ptr = *(--src_ptr); //fixed
      dest_ptr++;
    } while (src_ptr != buffer);
  }
  else {
    i = 1;
    if (mid_val < 1) {
      dynamic_str = malloc(3);
      dynamic_str[0] = '0'; //fixed
      dynamic_str[1] = 'b'; //fixed
      digit_count = 0;
    }
    else {
      do {
        buffer[i - 1] = (mid_val % 2) + '0'; //fixed
        mid_val = mid_val / 2;
        i++;
      } while (mid_val > 1); //fixed
      digit_count = (int)i;
      dynamic_str = malloc((long)(digit_count + 3));
      dynamic_str[0] = '0'; //fixed
      dynamic_str[1] = 'b'; //fixed
      if (digit_count > 0) goto LAB_0010122d;
    }
  }

  dynamic_str[digit_count + 2] = 0;
  status = 4; //fixed

LAB_0010125d:
  result_struct->status = status; //fixed
  result_struct->field_8 = -1; //fixed
  result_struct->field_10 = 0; //fixed
  result_struct->data_ptr = dynamic_str; //fixed
  result_struct->field_20 = 0; //fixed
  result_struct->field_28 = 0; //fixed
  result_struct->field_36 = 0; //fixed

  if (canary_val != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return result_struct;
}
