void int_to_string(int value, int base, char *buffer)
{
  int length = 0;
  char *current_char = buffer;

  // Handle case where input number is 0
  if (value == 0) {
    buffer[0] = '0';
    buffer[1] = '\0';
    return;
  }

  // Convert number to string in the specified base (param_2)
  while (true) {
    int remainder = value % base; // Get remainder
    value = (value - remainder) / base; // Update quotient
    
    // Convert remainder to ASCII character (0-9, A-Z)
    if (remainder < 10) {
      *current_char = (char)remainder + '0';
    } else {
      *current_char = (char)remainder + '7'; // Offset for letters (e.g., 10 + 7 = 17, but likely intended as 'A')
    }

    if (value == 0) break;
    current_char++;
    length++;
  }

  // Null-terminate the resulting string
  buffer[length + 1] = '\0';

  // Reverse the string since digits were extracted in reverse order
  if (length != 0) {
    int left = 0;
    int right = length;
    while (left < right) {
      char temp = buffer[left];
      buffer[left] = buffer[right];
      buffer[right] = temp;
      left++;
      right--;
    }
  }
}
