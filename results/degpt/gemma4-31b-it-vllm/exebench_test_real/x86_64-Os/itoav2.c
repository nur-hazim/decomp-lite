void uint_to_string_reversed(uint value, char *buffer)
{
  ulong remaining_value = value;
  int current_digit;

  // Convert number to string in reverse order (digits only)
  do {
    current_digit = (int)remaining_value;
    *buffer++ = (char)(current_digit % 10) + '0'; // Extract last digit and convert to ASCII
    remaining_value = (ulong)current_digit / 10;             // Remove last digit
  } while (current_digit > 9);

  // Handle negative sign if the original input was negative
  if ((int)value < 0) {
    *buffer++ = '-';
  }
  
  // Null-terminate the resulting string
  *buffer = '\0';
}
