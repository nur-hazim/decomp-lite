char * uint_to_string(uint value, char *out_buf, uint base)
{
  char temp_buf[40]; // Buffer to store digits in reverse order
  char *current_ptr;
  char *out_ptr;
  uint remaining_value;

  // Validate base (param_3): must be between 2 and 36
  if (((int)base < 2) || (0x24 < (int)base)) {
    *out_buf = '\0';
    return out_buf;
  }

  remaining_value = value;
  // Handle negative numbers specifically for base 10
  if (((int)value < 0) && (base == 10)) {
    remaining_value = -value;
  }

  current_ptr = temp_buf;
  // Convert number to string in the specified base (stored backwards)
  do {
    *current_ptr = digit_map[remaining_value % base];
    current_ptr++;
    remaining_value = remaining_value / base;
  } while (remaining_value != 0);

  // Append minus sign for negative base-10 numbers
  if (((int)value < 0) && (base == 10)) {
    *current_ptr = '-';
    current_ptr++;
  }

  // Reverse the string from the temporary buffer into the output buffer (param_2)
  out_ptr = out_buf;
  while (current_ptr > temp_buf) {
    *out_ptr++ = *(--current_ptr);
  }
  *out_ptr = '\0'; // Null-terminate the resulting string

  return out_buf;
}
