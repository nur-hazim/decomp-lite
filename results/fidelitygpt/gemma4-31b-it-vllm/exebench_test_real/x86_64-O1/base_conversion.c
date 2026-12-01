void itoa_and_reverse(unsigned int value, int base, char *buffer)
{
  int index = 0;
  unsigned int temp_value = value;

  if (value != 0) {
    do {
      int remainder = (int)temp_value % base;
      temp_value = temp_value / base;
      
      char digit = (remainder < 10) ? (char)(remainder + '0') : (char)(remainder + '7');
      buffer[index] = digit;
      index++;
    } while (temp_value != 0);
    
    buffer[index] = '\0';

    if (index > 0) {
      int left = 0;
      int right = index - 1;
      while (left < right) {
        char temp = buffer[left];
        buffer[left] = buffer[right];
        buffer[right] = temp;
        left++;
        right--;
      }
    }
  } else {
    buffer[0] = '0';
    buffer[1] = '\0';
  }
} //fixed
