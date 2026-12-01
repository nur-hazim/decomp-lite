void int_to_string(int num, int base, char *buffer)
{
  int index = 0;

  // Check if the number to convert is non-zero
  if (num != 0) {
    do {
      // Get the remainder for the current digit
      int remainder = num % base;
      
      // Convert remainder to character (0-9 or A-Z/a-z depending on base)
      buffer[index] = (remainder < 10) ? (char)(remainder + '0') : (char)(remainder + '7');
      
      // Divide number by base for next iteration
      num = num / base;
      index++;
    } while (num != 0);
    
    // Null-terminate the resulting string
    buffer[index] = '\0';

    // Reverse the string since digits were extracted in reverse order
    int left = 0;
    int right = index - 1;
    while (left < right) {
      char temp = buffer[left];
      buffer[left] = buffer[right];
      buffer[right] = temp;
      left++;
      right--;
    }
    return;
  }
  
  // Handle the case where the input number is 0
  buffer[0] = '0';
  buffer[1] = '\0';
}
