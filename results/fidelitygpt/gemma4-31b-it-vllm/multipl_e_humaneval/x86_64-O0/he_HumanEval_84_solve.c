char *FUN_00101139(long num)
{
  char binary_str[72];
  char *result_str;
  int digit_count;
  int i;
  int temp_num;

  if (num == 0) {
    digit_count = 0;
  }
  else {
    digit_count = 0;
    temp_num = (int)num;
    while (temp_num > 0) {
      digit_count = digit_count + (temp_num % 10);
      temp_num = temp_num / 10;
    }
  }

  if (digit_count == 0) {
    result_str = malloc(2);
    if (result_str != NULL) {
      result_str[0] = '0'; //fixed
      result_str[1] = '\0';
    }
  }
  else {
    int binary_len = 0;
    temp_num = digit_count;
    while (temp_num > 0) {
      binary_str[binary_len] = (temp_num % 2) + '0'; //fixed
      binary_len = binary_len + 1;
      temp_num = temp_num / 2;
    }
    result_str = malloc(binary_len + 1);
    if (result_str != NULL) {
      for (i = 0; i < binary_len; i = i + 1) {
        result_str[i] = binary_str[binary_len - 1 - i]; //fixed
      }
      result_str[binary_len] = '\0'; //fixed
    }
  }
  return result_str;
} //fixed
