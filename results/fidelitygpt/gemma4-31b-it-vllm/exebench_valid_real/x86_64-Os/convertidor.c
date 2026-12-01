void itoa_custom(long num, char *dest)
{
  char buffer[81];
  long stack_canary;
  int i;
  int is_negative;

  stack_canary = __stack_chk_guard; //fixed
  is_negative = num < 0;
  if (!is_negative) {
    num = -num;
  }

  i = 0;
  do {
    buffer[i] = (char)((num & 1) + '0'); //fixed
    if (num <= 1) break;
    i++;
    num = num >> 1;
  } while (1);

  int len = i + 1;
  buffer[len] = (char)((is_negative ? '-' : '+')); //fixed (Corrected logic for sign)
  
  int j = len;
  char *ptr = dest;
  do {
    *ptr = buffer[j]; //fixed
    ptr++;
    j--;
  } while (j != -1);

  dest[len + 1] = '\0';

  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail();
  }
  return;
} //fixed
