void uint64_to_string(ulong value, char *buffer)
{
  ulong remaining_value = value;
  
  // Calculate the length of the number to find the end position in the buffer
  do {
    buffer++;
    remaining_value /= 10;
  } while (remaining_value > 9);

  // Null-terminate the string at the calculated end position
  *buffer = '\0';

  // Fill the buffer backwards with the digits of the number
  do {
    *--buffer = (char)(value % 10) + '0';
    value /= 10;
  } while (value > 9);
}
