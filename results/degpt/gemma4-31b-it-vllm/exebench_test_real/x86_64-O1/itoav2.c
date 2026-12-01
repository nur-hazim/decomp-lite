void int_to_reversed_string(int value, char *buffer)
{
  // Get the absolute value of the input integer
  int abs_value = (value < 0) ? -value : value;

  // Convert integer to string in reverse order (digits first)
  do {
    *buffer++ = (abs_value % 10) + '0'; // Convert last digit to ASCII character
    abs_value /= 10;                    // Move to the next digit
  } while (abs_value > 9);

  // Append negative sign if the original number was negative
  if (value < 0) {
    *buffer++ = '-';
  }
  
  // Null-terminate the resulting string
  *buffer = '\0';
}
