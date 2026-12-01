void uint64_to_string(ulong value, char *buffer)
{
  ulong temp_value = value;

  // Calculate the number of digits to move the pointer to the end of the string
  do {
    buffer++;
    temp_value /= 10;
  } while (temp_value > 9);

  // Null-terminate the string at the end position
  *buffer = '\0';

  // Fill the string backwards with the digits of the number
  do {
    *--buffer = (value % 10) + '0';
    value /= 10;
  } while (value > 9);
}
