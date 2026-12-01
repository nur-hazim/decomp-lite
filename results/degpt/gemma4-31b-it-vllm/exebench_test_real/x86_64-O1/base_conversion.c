void uint_to_string(uint value, int base, char *buffer)
{
  int length = 0;
  uint remaining_value = value;

  if (value != 0) {
    // Convert number to string in the specified base (param_2)
    do {
      int remainder = (int)remaining_value % base;
      // Convert remainder to ASCII character (0-9 or A-Z/a-z offset)
      *buffer = (remainder < 10) ? (char)(remainder + '0') : (char)(remainder + '7'); 
      buffer++;
      remaining_value /= base;
      length++;
    } while (remaining_value != 0);
    
    // Null-terminate the resulting string
    *buffer = '\0';
    
    // Reverse the string since digits were extracted in reverse order
    if (length > 0) {
      int left = 0;
      int right = length - 1;
      while (left < right) {
        char temp = buffer[left];
        buffer[left] = buffer[right];
        buffer[right] = temp;
        left++;
        right--;
      }
    }
    return;
  }
  // Handle case where input number is 0
  *buffer = '0';
  buffer[1] = '\0';
}
