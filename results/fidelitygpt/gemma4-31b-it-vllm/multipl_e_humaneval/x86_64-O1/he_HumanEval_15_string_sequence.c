char *int_to_string_with_spaces(long n)
{
  char *result;
  long total_len;
  long current_num;
  long digit_count;
  char temp_buf[40];
  long stack_canary;
  long i;

  stack_canary = __stack_chk_guard; //fixed
  total_len = 0;
  current_num = 0;

  if (n < 0) {
    result = malloc(1);
    if (result != NULL) {
      *result = '\0';
    }
  }
  else {
    current_num = 0;
    do {
      if (current_num == 0) {
        total_len = total_len + 1;
        if (n < 1) break;
        total_len = total_len + 1;
      }
      else {
        long temp_n = current_num;
        if (temp_n < 1) {
          total_len = total_len + 1;
        }
        else {
          digit_count = 0;
          do {
            digit_count++;
            temp_n = temp_n / 10;
          } while (temp_n > 0); //fixed
        }
        if (current_num < n) {
          total_len = total_len + 1;
        }
      }
      current_num = current_num + 1;
    } while (current_num <= n);
    result = malloc(total_len + 1);
  }

  if (result != NULL) {
    i = 0;
    char *ptr = result;
    do {
      if (i == 0) {
        *ptr++ = '0';
        if (n < 1) break;
        *ptr++ = ' ';
      }
      else {
        long temp_n = i;
        digit_count = 0;
        if (i < 1) {
          *ptr++ = ' ';
        }
        else {
          do {
            temp_buf[digit_count++] = (char)(temp_n % 10) + '0'; //fixed
            temp_n = temp_n / 10;
          } while (temp_n > 0); //fixed
          
          for (long j = digit_count - 1; j >= 0; j--) {
            *ptr++ = temp_buf[j]; //fixed
          }
        }
        if (i < n) {
          *ptr++ = ' ';
        }
      }
      i = i + 1;
    } while (i <= n);
    *ptr = '\0';
  }

  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail(); //fixed
  }
  return result;
} //fixed
