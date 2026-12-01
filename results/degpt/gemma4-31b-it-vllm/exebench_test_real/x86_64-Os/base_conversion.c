void int_to_string(int value, int base, undefined2 *buffer)
{
  int length;
  int remainder;

  // Handle case where input number is zero
  if (value == 0) {
    *(char *)buffer = '0';
    return;
  }

  length = 0;
  // Convert number to string representation in the given base (param_2)
  do {
    remainder = value % base;
    
    // Ensure remainder is positive for negative inputs
    if (remainder < 0) {
      remainder -= base;
    }
    
    // Update number for next iteration
    value = (value - remainder) / base;
    
    // Convert remainder to ASCII character (0-9 or A-Z/a-z offset)
    *(char *)((char *)buffer + length) = (remainder < 10) ? (remainder + '0') : (remainder + '7');
    length++;
  } while (value != 0);

  // Null-terminate the resulting string
  *(char *)((char *)buffer + length) = 0;

  // Reverse the string since digits were extracted in reverse order
  for (int j = 0; j < length / 2; j++) {
    char temp = *(char *)((char *)buffer + j);
    *(char *)((char *)buffer + j) = *(char *)((char *)buffer + length - 1 - j);
    *(char *)((char *)buffer + length - 1 - j) = temp;
  }
}
