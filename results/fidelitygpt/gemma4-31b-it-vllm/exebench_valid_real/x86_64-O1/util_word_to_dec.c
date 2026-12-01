void itoa_custom(char *dest, unsigned long value)
{
  char buffer[11];
  long stack_canary;
  int i;

  stack_canary = __stack_chk_guard; //fixed I1, I6
  
  for (i = 0; i < 10; i++) {
    buffer[i] = '0';
  } //fixed I3
  buffer[10] = '\0';

  if (value != 0) {
    int pos = 9;
    while (pos >= 0 && value > 0) {
      buffer[pos] = (value % 10) + '0'; //fixed I2, I4
      pos--;
      value /= 10;
    } //fixed I3, I4
  }

  int start_idx = 0;
  if (buffer[0] == '0') {
    while (start_idx < 9 && buffer[start_idx] == '0') {
      start_idx++;
    } //fixed I3, I4
  }

  char *src = &buffer[start_idx];
  while (*src != '\0') {
    *dest++ = *src++;
  } //fixed I3
  *dest = '\0';

  if (stack_canary != __stack_chk_guard) { //fixed I6
    __stack_chk_fail(); //fixed I6
  }
} //fixed
