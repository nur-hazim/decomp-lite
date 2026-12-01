undefined2 * number_to_string(ulong num, ulong base)
{
  undefined2 *result_str;
  int str_len;
  int i;
  ulong abs_num;
  char temp_buffer[136];

  // Handle case where input number is 0
  if (num == 0) {
    result_str = malloc(2);
    if (result_str != (undefined2 *)0x0) {
      *result_str = 0x30; // Assign '0' character
    }
  }
  else {
    str_len = 0;
    // Get absolute value of param_1
    abs_num = ((long)num < 0) ? -num : num;
    
    // Convert number to string in reverse order using the provided base (param_2)
    for (; abs_num != 0; abs_num /= base) {
      temp_buffer[str_len++] = (char)(abs_num % base) + '0';
    }
    
    // Append negative sign if original number was negative
    if ((long)num < 0) {
      temp_buffer[str_len++] = '-';
    }
    temp_buffer[str_len] = '\0';
    
    // Allocate memory for the final string
    result_str = malloc((long)(str_len + 1));
    if (result_str != (undefined2 *)0x0) {
      // Reverse the temporary buffer into the allocated memory to correct the order
      for (i = 0; i < str_len; i++) {
        *(char *)((long)result_str + i) = temp_buffer[str_len - 1 - i];
      }
      // Null-terminate the resulting string
      *(undefined1 *)((long)result_str + str_len) = 0;
    }
  }
  return result_str;
}
