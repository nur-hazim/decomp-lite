void itoa_base_reverse(int value, int base, char *buffer)
{
  int index = 0;
  int remainder;

  if (value != 0) {
    do {
      remainder = value % base;
      if (remainder < 0) {
        remainder = remainder - base;
      }
      value = (value - remainder) / base;
      
      if (remainder < 10) {
        buffer[index] = (char)(remainder + '0'); //fixed I2
      } else {
        buffer[index] = (char)(remainder + '7'); //fixed I2 (Note: likely intended for hex/base conversion)
      }
      index++; //fixed I4
    } while (value != 0);
    
    buffer[index] = '\0'; //fixed I1, I2
    
    int left = 0;
    int right = index - 1;
    while (left < right) {
      char temp = buffer[left];
      buffer[left] = buffer[right];
      buffer[right] = temp; //fixed I1, I4 (Simplified XOR swap to standard swap)
      left++;
      right--;
    }
    return;
  }
  buffer[0] = '0'; //fixed I1, I2
} //fixed
