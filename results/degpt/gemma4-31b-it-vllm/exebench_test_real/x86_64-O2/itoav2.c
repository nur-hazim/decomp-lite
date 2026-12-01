void uint_to_string_reverse(uint value, char *buffer)
{
  ulong remaining_value = value;

  // Convert number to string in reverse order (digits only)
  do {
    *buffer++ = (char)(remaining_value % 10) + '0'; // Extract last digit and convert to ASCII
    remaining_value /= 10;                          // Move to next digit
  } while (remaining_value > 9);

  // Handle negative sign if the original input was signed and negative
  if ((int)value < 0) {
    *buffer++ = '-';
  }
  
  // Null-terminate the resulting string
  *buffer = '\0';
}
