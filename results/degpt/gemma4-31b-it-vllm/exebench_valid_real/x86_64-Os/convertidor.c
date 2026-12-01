void long_to_binary_string(long value, char *output_buffer)
{
  char binary_digits[81]; // Buffer to store binary digits
  long digit_count = 0;     // Index for the buffer
  bool is_positive = value >= 0; // Store sign of the input number

  // Convert negative input to positive for binary conversion
  if (!is_positive) {
    value = -value;
  }

  // Convert number to binary string (stored in reverse order)
  do {
    binary_digits[digit_count++] = ((value & 1) + '0');
    value >>= 1;
  } while (value > 1);

  // Append a sign indicator character based on the original sign
  binary_digits[digit_count] = (char)((-is_positive & 0xf3U) + 0x2d);
  
  // Reverse the buffer and copy it to the output string param_2
  uint total_length = digit_count + 1;
  for (long i = total_length; i >= 0; i--) {
    *output_buffer++ = binary_digits[i];
  }
  
  // Null-terminate the resulting string
  *output_buffer = '\0';
}
