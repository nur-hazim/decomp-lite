char *generate_number_string(long n)
{
  char *result;
  char temp_buf[40];
  long stack_canary;
  long len = 0;
  long i;

  stack_canary = __stack_chk_guard; //fixed
  if (n < 0) {
    result = malloc(1);
    if (result != NULL) {
      *result = '\0';
    }
  }
  else {
    len = 1;
    if (n != 0) {
      long temp_n = n;
      long digits = 0;
      while (temp_n != 0) {
        digits++;
        temp_n /= 10;
      }
      len = digits;
    }
    
    result = malloc(len + 2); //fixed
    if (result != NULL) {
      *result = '0'; //fixed
      char *current_pos = result + 1;
      
      if (n != 0) {
        for (i = 1; i <= n; i++) {
          *current_pos = ' ';
          current_pos++;
          
          long val = i;
          int digit_idx = 0;
          while (val != 0) {
            temp_buf[digit_idx++] = (val % 10) + '0'; //fixed
            val /= 10;
          }
          
          for (int j = digit_idx - 1; j >= 0; j--) {
            *current_pos++ = temp_buf[j]; //fixed
          }
        }
      }
      *current_pos = '\0';
    }
  }

  if (stack_canary == __stack_chk_guard) { //fixed
    return result;
  }
  __stack_chk_fail(); //fixed
}
