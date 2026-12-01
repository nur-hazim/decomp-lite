void uint_to_string(char *dest, unsigned int value)
{
  char buffer[11];
  unsigned long stack_canary;
  int i;

  stack_canary = __stack_chk_guard; //fixed I1
  strncpy(buffer, "0000000000", 11); //fixed I4

  for (int j = 9; value != 0 && j >= 0; j--) {
    buffer[j] = (char)(value % 10) + '0';
    value = value / 10;
  }

  i = 0;
  while (i < 10 && buffer[i] == '0') {
    i++;
  }

  if (i == 10) {
    i = 9;
  }

  while (buffer[i] != '\0') {
    *dest = buffer[i];
    dest++;
    i++;
  }
  *dest = '\0';

  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail();
  }
} //fixed
