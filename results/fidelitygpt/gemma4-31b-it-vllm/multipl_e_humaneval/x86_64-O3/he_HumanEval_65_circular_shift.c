char * itoa_and_reverse(unsigned long num, long limit)
{
  char *temp_buf;
  char *result_buf;
  char stack_buf[32];
  int len;
  unsigned long n = num;
  int i;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1, I4, I6

  if (num == 0) {
    stack_buf[0] = '0'; //fixed I2
    len = 1;
    temp_buf = malloc(2);
  }
  else {
    len = 0;
    temp_buf = stack_buf;
  }

  do {
    *temp_buf = (char)(n % 10) + '0'; //fixed I4
    n /= 10;
    temp_buf++;
    len++;
  } while (n > 9);

  // Reverse the digits in the buffer
  for (i = 0; i < len / 2; i++) {
    char tmp = stack_buf[i];
    stack_buf[i] = stack_buf[len - 1 - i];
    stack_buf[len - 1 - i] = tmp; //fixed I1
  }

  // Allocate memory for the string representation
  temp_buf = malloc(len + 1); //fixed I4
  if (temp_buf) {
    for (i = 0; i < len; i++) {
      temp_buf[i] = stack_buf[i]; //fixed I1
    }
    temp_buf[len] = '\0'; //fixed I4
  }

  result_buf = malloc(len + 1); //fixed I4
  if (len < limit) {
    // Reverse the string into result_buf
    for (i = 0; i < len; i++) {
      result_buf[i] = temp_buf[len - 1 - i];
    }
  }
  else {
    // Handle case where length exceeds limit (modular slice/reverse)
    int rem = limit % len;
    int base_len = len - rem;
    if (rem > 0) {
      for (i = 0; i < rem; i++) {
        result_buf[i] = temp_buf[base_len + i]; //fixed I1
      }
    }
    if (base_len > 0) {
      for (i = 0; i < base_len; i++) {
        result_buf[rem + i] = temp_buf[i]; //fixed I1
      }
    }
  }
  result_buf[len] = '\0'; //fixed I4

  free(temp_buf);

  if (stack_canary != __stack_chk_guard) { //fixed I6
    __stack_chk_fail(); //fixed I6
  }

  return result_buf;
}
