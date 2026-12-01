void long_to_binary_string(long value, char *output_buffer)
{
  char binary_temp[88];
  int index = 0;
  bool is_negative = value < 0;

  // Handle negative numbers by converting to absolute value
  if (is_negative) {
    value = -value;
  }

  // Convert number to binary string in reverse order
  do {
    binary_temp[index++] = (char)((value & 1) + '0');
    value >>= 1;
  } while (value > 1);

  // Append sign character or null terminator at the end of the buffer
  binary_temp[index] = is_negative ? '-' : '\0'; 

  // Reverse the buffer into the output string to correct the order
  for (int i = 0; i <= index; i++) {
    output_buffer[i] = binary_temp[index - i];
  }
  // Null-terminate the final output string
  output_buffer[index + 1] = '\0';
}
