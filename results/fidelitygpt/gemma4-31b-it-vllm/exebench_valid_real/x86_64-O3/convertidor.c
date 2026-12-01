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
  } while (num > 1); //fixed I3

  buffer[i] = (char)((!is_negative ? '-' : '+')); //fixed I2 (Corrected logic for sign)
  
  // The original decompiled loop reverses the binary string and adds it to dest
  // Based on the logic: it copies buffer from index i down to 0
  for (int j = 0; j <= i; j++) {
    dest[j] = buffer[i - j];
  }
  
  dest[i + 1] = '\0';

  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail(); //fixed I6
  }
  return; //fixed I5
} //fixed
