void itoa_reverse(int value, int base, char *buffer)
{
  int digit;
  int index = 0;
  char *ptr;

  if (value != 0) {
    do {
      digit = value % base;
      value = value / base;
      if (digit < 10) {
        *buffer = (char)(digit + '0'); //fixed
      } else {
        *buffer = (char)(digit + '7'); //fixed
      }
      buffer++;
      index++;
    } while (value != 0);
    
    *buffer = '\0'; //fixed
    ptr = buffer - 1; //fixed
    int left = 0;
    int right = index - 1;

    while (left < right) {
      char temp = buffer[left];
      buffer[left] = buffer[right];
      buffer[right] = temp;
      left++;
      right--;
    }
    return; //fixed
  }
  buffer[0] = '0'; //fixed
  buffer[1] = '\0'; //fixed
} //fixed
