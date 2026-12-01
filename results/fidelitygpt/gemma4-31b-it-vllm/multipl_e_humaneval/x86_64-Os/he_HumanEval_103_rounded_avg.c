undefined4 *FUN_00101139(undefined4 *result_struct, long start, long end)

{
  int digit_count;
  ulong mid_val;
  char *buffer;
  long i;
  long stack_canary;
  char temp_digits[129];
  
  stack_canary = __stack_chk_guard; //fixed
  if (end < start) {
    result_struct->type = 2; //fixed
    result_struct->value_long = -1; //fixed
  }
  else {
    mid_val = (start + end) / 2;
    if ((start + end & 1U) != 0) {
      mid_val = mid_val + ((mid_val & 1) != 0);
    }
    if (mid_val == 0) {
      temp_digits[1] = '0'; //fixed
      i = 1;
    }
    else {
      i = 0;
      for (; 0 < (long)mid_val; mid_val = (long)mid_val >> 1) {
        temp_digits[i + 1] = ((byte)mid_val & 1) + '0'; //fixed
        i = i + 1;
      }
    }
    digit_count = (int)i;
    buffer = malloc((long)(digit_count + 3));
    // Assuming 0x6230 represents a specific 2-byte header/prefix
    *(uint16_t *)buffer = 0x6230; //fixed
    for (i = 0; (int)i < digit_count; i = i + 1) {
      buffer[i + 2] = temp_digits[digit_count - i]; //fixed
    }
    result_struct->type = 4; //fixed
    result_struct->data_ptr = buffer; //fixed
    buffer[digit_count + 2] = '\0'; //fixed
  }
  if (stack_canary != __stack_chk_guard) { //fixed
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result_struct;
}
