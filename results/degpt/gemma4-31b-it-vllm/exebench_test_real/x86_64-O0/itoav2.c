void int_to_string_reverse(int value, char *buffer)
{
  char *current_ptr = buffer;
  // Get absolute value of param_1
  int abs_value = value < 0 ? -value : value;
  char *temp_ptr;

  // Convert integer to string in reverse order
  do {
    temp_ptr = current_ptr;
    // Extract last digit and convert to ASCII character
    *current_ptr++ = (char)(abs_value % 10) + '0';
    abs_value /= 10;
  } while (abs_value > 0);

  // Append negative sign if original number was negative
  if (value < 0) {
    *current_ptr++ = '-';
  }
  // Null-terminate the resulting string
  *current_ptr = '\0';
}
