void number_to_string(ulong num, ulong base)
{
  char buffer[129];
  long digit_count;
  int total_len;
  ulong abs_num;
  void *result_str;

  // Handle case where input number is zero
  if (num == 0) {
    undefined2 *zero_buf = malloc(2);
    if (zero_buf != (undefined2 *)0x0) {
      *zero_buf = 0x30; // Store ASCII '0'
    }
  }
  else {
    // Get absolute value of param_1
    abs_num = (num < 0) ? -num : num;
    digit_count = 0;
    
    // Convert number to string in reverse order using base param_2
    do {
      buffer[digit_count + 1] = (char)(abs_num % base) + '0';
      abs_num = abs_num / base;
      digit_count++;
    } while (base <= abs_num);

    total_len = (int)digit_count + 1;
    // Handle negative sign
    if ((long)num < 0) {
      buffer[total_len + 1] = '-';
      total_len++;
    }

    // Allocate memory for the final formatted string
    result_str = malloc((long)(total_len + 1));
    if (result_str != (void *)0x0) {
      // Reverse the characters from the stack buffer to the heap buffer
      for (long i = 0; i < total_len; i++) {
        ((char *)result_str)[i] = buffer[total_len - i];
      }
      ((char *)result_str)[total_len] = 0; // Null-terminate the string
    }
  }
}
