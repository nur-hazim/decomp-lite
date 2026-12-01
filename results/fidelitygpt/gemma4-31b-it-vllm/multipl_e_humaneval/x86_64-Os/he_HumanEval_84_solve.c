void calculate_digit_sum_binary(long number)
{
  char binary_buffer[65];
  char *binary_string;
  int digit_sum;
  long binary_len;
  long stack_canary;
  
  stack_canary = __stack_chk_guard; //fixed
  if (number != 0) {
    digit_sum = 0;
    while (number > 0) {
      digit_sum += (int)(number % 10);
      number /= 10;
    }
    if (digit_sum != 0) {
      binary_len = 0;
      while (digit_sum > 0) {
        binary_buffer[binary_len] = ((digit_sum & 1) ? '1' : '0'); //fixed
        binary_len++;
        digit_sum >>= 1;
      }
      binary_string = malloc(binary_len + 1);
      if (binary_string != NULL) {
        for (long i = 0; i < binary_len; i++) {
          binary_string[i] = binary_buffer[binary_len - 1 - i]; //fixed
        }
        binary_string[binary_len] = '\0'; //fixed
      }
      goto LAB_001011d8;
    }
  }
  binary_string = malloc(2);
  if (binary_string != NULL) {
    binary_string[0] = '0'; //fixed
    binary_string[1] = '\0';
  }
LAB_001011d8:
  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail();
  }
  return;
} //fixed
