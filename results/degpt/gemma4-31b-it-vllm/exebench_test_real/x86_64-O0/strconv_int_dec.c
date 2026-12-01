undefined1 * int_to_string(int value, undefined1 *buffer)
{
  int divisor; // Divisor for extracting digits
  uint index; // Current index in the output buffer
  int abs_value; // Absolute value of the input number

  // Handle the case where the input number is zero
  if (value == 0) {
    *buffer = '0';
    buffer[1] = 0; // Null-terminate the string
  }
  else {
    index = 0;
    abs_value = value;
    
    // Handle negative numbers
    if (value < 0) {
      *buffer++ = '-'; // Append minus sign and advance pointer
      abs_value = -value; // Convert to positive for processing
      index = 1; // Offset index for the minus sign
    }
    
    // Calculate the largest power of 10 less than or equal to the number
    divisor = 1;
    while (abs_value / divisor >= 10) {
      divisor *= 10;
    }

    // Extract digits one by one from most significant to least significant
    while (divisor != 0) {
      buffer[index++] = (abs_value / divisor) % 10 + '0';
      divisor /= 10;
    }
    buffer[index] = 0; // Null-terminate the resulting string
  }
  return buffer;
}
