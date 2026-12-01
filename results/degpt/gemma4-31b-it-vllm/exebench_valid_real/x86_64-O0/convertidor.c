void decimal_to_binary(long number, long output_buffer)
{
  char binary_digits[88]; // Buffer to store binary digits
  int index = 0;
  bool is_negative = false;
  long absolute_value = number;

  // Handle negative input values
  if (number < 0) {
    absolute_value = -number;
    is_negative = true;
  }

  // Convert decimal value to binary characters in reverse order
  do {
    binary_digits[index++] = (absolute_value % 2) + '0';
    absolute_value /= 2;
  } while (absolute_value > 0);

  // Append sign indicator (minus for negative, space for positive)
  binary_digits[index++] = is_negative ? '-' : ' ';

  // Reverse the buffer and copy it to the destination pointer (param_2)
  int total_length = index;
  for (int offset = 0; offset < total_length; offset++) {
    *(char *)(output_buffer + offset) = binary_digits[total_length - 1 - offset];
  }
  
  // Null-terminate the resulting string
  *(char *)(output_buffer + total_length - 1) = 0;
}
