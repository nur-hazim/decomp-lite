void number_to_string(ulong value, ulong base)
{
  char temp_buffer[136]; // Temporary buffer to store digits in reverse order
  char *result_ptr;
  int length = 0;      // Digit counter
  ulong abs_value;

  if (value == 0) {
    // Handle case where input number is 0
    undefined2 *zero_buffer = malloc(2);
    if (zero_buffer != (undefined2 *)0x0) {
      *zero_buffer = 0x30; // Store ASCII '0'
    }
  }
  else {
    // Get absolute value of param_1
    abs_value = (value < 0) ? -value : value;
    result_ptr = temp_buffer;

    // Convert number to string in reverse order based on base (param_2)
    do {
      *result_ptr++ = (char)(abs_value % base) + '0';
      length++;
      abs_value /= base;
    } while (base <= abs_value);

    // Append negative sign if original number was negative
    if (value < 0) {
      temp_buffer[length++] = '-';
    }
    temp_buffer[length] = '\0';

    // Allocate memory for the final correctly-ordered string
    result_ptr = malloc((long)(length + 1));
    if (result_ptr != (char *)0x0) {
      // Reverse the temporary buffer into the allocated memory
      for (int i = 0; i < length; i++) {
        result_ptr[i] = temp_buffer[length - 1 - i];
      }
      result_ptr[length] = '\0'; // Null-terminate the string
    }
  }
}
