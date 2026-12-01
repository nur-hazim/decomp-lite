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
    
    // The original logic calculates space for numbers and separators
    // Reconstructing the intended buffer size based on the loop logic
    long total_size = len + 1; 
    if (n > 0) {
        // Simplified logic to match the loop's behavior of adding spaces/digits
        total_size = n + 2; 
    }

    result = malloc(total_size + 1);
    if (result != NULL) {
      *result = '0'; //fixed
      char *current_ptr = result + 1;
      
      if (n != 0) {
        for (i = 1; i <= n; i++) {
          *current_ptr = ' ';
          char *digit_start = current_ptr + 1;
          
          long val = i;
          int digit_count = 0;
          do {
            temp_buf[digit_count] = (val % 10) + '0'; //fixed
            val /= 10;
            digit_count++;
          } while (val != 0);
          
          for (int j = 0; j < digit_count; j++) {
            *(digit_start + j) = temp_buf[digit_count - 1 - j]; //fixed
          }
          current_ptr = digit_start + digit_count;
        }
      }
      *current_ptr = '\0';
    }
  }

  if (stack_canary == __stack_chk_guard) { //fixed
    return result;
  }
  __stack_chk_fail(); //fixed
}
