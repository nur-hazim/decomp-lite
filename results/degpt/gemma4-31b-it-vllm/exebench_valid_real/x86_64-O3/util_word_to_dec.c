void uint_to_string(char *out_str, uint value)
{
  char digit_buf[11];
  int digit_count = 0;

  // Handle case where input number is 0
  if (value == 0) {
    out_str[0] = '0';
    out_str[1] = '\0';
    return;
  }

  // Extract digits in reverse order and store them in the temporary buffer
  while (value > 0 && digit_count < 10) {
    digit_buf[digit_count++] = (value % 10) + '0';
    value /= 10;
  }

  // Reverse the digits from the buffer into the output string to restore correct order
  for (int idx = 0; idx < digit_count; idx++) {
    out_str[idx] = digit_buf[digit_count - 1 - idx];
  }
  
  // Null-terminate the resulting string
  out_str[digit_count] = '\0';
}
