void itoa_custom(char *dest, unsigned int value)
{
  long stack_canary;
  char buffer[11];
  int i;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  
  // Initialize buffer with '0's
  for (i = 0; i < 10; i++) {
    buffer[i] = '0';
  }
  buffer[10] = '\0';

  if (value != 0) {
    // Extract digits from least significant to most significant
    unsigned int temp = value;
    for (i = 9; i >= 0; i--) {
      buffer[i] = (temp % 10) + '0';
      temp /= 10;
    }
  }

  // Find the first non-zero digit to avoid leading zeros
  i = 0;
  while (i < 9 && buffer[i] == '0') {
    i++;
  }

  // Special case for value 0 (already handled by initialization, but ensuring logic)
  if (i == 10 || (i == 9 && buffer[9] == '0')) {
    dest[0] = '0';
    dest[1] = '\0';
  } else {
    // Copy from the first significant digit to the end
    int j = 0;
    while (i < 10 && buffer[i] != '\0') {
      dest[j++] = buffer[i++];
    }
    dest[j] = '\0';
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail(); //fixed
  }
} //fixed
