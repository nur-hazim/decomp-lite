void uint64_to_string(ulong value, char *buffer)
{
  ulong remaining_value = value;
  
  // Calculate the length of the number and move the pointer to the end
  do {
    buffer++;
    remaining_value /= 10;
  } while (remaining_value != 0);

  // Null-terminate the string at the end position
  *buffer = '\0';
  
  remaining_value = value;
  // Fill the string backwards with digits from the number
  do {
    buffer--;
    *buffer = (char)(remaining_value % 10) + '0';
    remaining_value /= 10;
  } while (remaining_value != 0);
}
