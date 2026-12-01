void long_to_binary_string(long value, char *output_buffer)
{
  char temp_buffer[88];
  int i = 0;
  bool is_negative = value < 0;

  // Handle negative input by converting to absolute value
  if (is_negative) {
    value = -value;
  }

  // Convert number to binary string in reverse order
  do {
    temp_buffer[i++] = (char)((value & 1) + '0');
    value >>= 1;
  } while (value > 1);

  // Append the sign character at the end of the temporary buffer
  temp_buffer[i] = is_negative ? '-' : '+';

  // Reverse the temporary buffer into the output string
  for (int j = 0; j <= i; j++) {
    output_buffer[j] = temp_buffer[i - j];
  }
  // Null-terminate the resulting string
  output_buffer[i + 1] = '\0';
}
