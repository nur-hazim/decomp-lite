undefined1 *FUN_00101159(ulong param_1, long param_2)
{
  undefined1 *str_num;
  undefined1 *result;
  size_t len;
  long stack_canary;
  char buffer[40];
  int digit_count;
  ulong abs_val;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1
  abs_val = (param_1 < 0) ? -param_1 : param_1; //fixed I3, I4

  if (abs_val == 0) {
    buffer[0] = '0';
    digit_count = 1;
  }
  else {
    digit_count = 0;
    do {
      buffer[digit_count] = (abs_val % 10) + '0'; //fixed I1, I4
      digit_count++;
      abs_val /= 10;
    } while (abs_val >= 10); //fixed I4
    digit_count++; // Account for the last digit

    if (digit_count > 1) {
      for (int i = 0; i < digit_count / 2; i++) {
        char temp = buffer[i]; //fixed I4
        buffer[i] = buffer[digit_count - 1 - i]; //fixed I1
        buffer[digit_count - 1 - i] = temp; //fixed I1
      }
    }
  }

  len = (size_t)(digit_count + 1);
  str_num = malloc(len); //fixed I3
  for (int i = 0; i < digit_count; i++) {
    str_num[i] = buffer[i]; //fixed I4
  }
  str_num[digit_count] = 0;

  result = malloc(len);
  if (param_2 <= digit_count) {
    int shift = (int)(param_2 % digit_count); //fixed I4
    if (shift < 1) {
      for (int i = 0; i < digit_count; i++) {
        result[i + shift] = str_num[i]; //fixed I1
      }
    }
    else {
      int first_part = digit_count - shift;
      for (int i = 0; i < shift; i++) {
        result[i] = str_num[i + first_part]; //fixed I1, I4
      }
      for (int i = 0; i < first_part; i++) {
        result[i + shift] = str_num[i]; //fixed I1, I3
      }
    }
    result[digit_count] = 0; //fixed I1
  }
  else {
    for (int i = 0; i < digit_count; i++) {
      result[i] = str_num[digit_count - 1 - i]; //fixed I1, I4
    }
    result[digit_count] = 0; //fixed I1
  }

  free(str_num);
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I1
    __stack_chk_fail(); //fixed I6
  }
  return result;
}
