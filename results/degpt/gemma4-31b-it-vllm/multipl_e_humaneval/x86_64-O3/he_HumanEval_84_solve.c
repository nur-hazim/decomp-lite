char * sum_digits_to_binary(ulong input_num)
{
  char binary_buffer[72];
  char *result_str;
  int digit_sum = 0;
  int binary_len = 0;
  char *buffer_ptr;

  if (input_num > 0) {
    ulong temp_num = input_num;
    // Calculate the sum of the digits of the input number
    do {
      digit_sum += (int)(temp_num % 10);
      temp_num /= 10;
    } while (temp_num > 9);

    if (digit_sum != 0) {
      if (digit_sum < 1) {
        // Handle edge case for non-positive sum
        result_str = malloc(1);
        if (result_str) {
          *result_str = '\0';
          return result_str;
        }
        return (char *)0x0;
      } else {
        // Convert the sum of digits to a binary string (stored in reverse)
        buffer_ptr = binary_buffer;
        do {
          *buffer_ptr++ = ((digit_sum & 1) + '0');
          digit_sum >>= 1;
          binary_len++;
        } while (digit_sum != 0);

        // Allocate memory for the binary string including null terminator
        result_str = malloc(binary_len + 1);
        if (result_str == (char *)0x0) return (char *)0x0;

        // Reverse the binary string to correct the order
        char *dest_ptr = result_str;
        buffer_ptr = binary_buffer + binary_len;
        do {
          *dest_ptr++ = *(--buffer_ptr);
        } while (dest_ptr < result_str + binary_len);
        *dest_ptr = '\0';
        return result_str;
      }
    }
  }

  // Return "0" if input is 0 or sum of digits is 0
  result_str = malloc(2);
  if (result_str != (char *)0x0) {
    result_str[0] = '0';
    result_str[1] = '\0';
  }
  return result_str;
}
