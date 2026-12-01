void itoa_custom(long num, char *dest)
{
  char buffer[88];
  long stack_canary;
  int len;
  int i;
  bool is_negative;

  stack_canary = __stack_chk_guard; //fixed I1
  is_negative = num >= 0;
  if (!is_negative) {
    num = -num;
  }

  i = 0;
  do {
    buffer[i] = (char)((num & 1) + '0'); //fixed I2
    i++;
    num = num >> 1;
  } while (num > 1);

  len = i;
  buffer[i] = is_negative ? '-' : '+'; //fixed I2
  
  // Reverse the binary representation into the destination string
  for (int j = 0; j <= len; j++) {
    dest[j] = buffer[len - j];
  }
  dest[len + 1] = '\0';

  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail();
  }
  return; //fixed I5
} //fixed I3, I4, I6
