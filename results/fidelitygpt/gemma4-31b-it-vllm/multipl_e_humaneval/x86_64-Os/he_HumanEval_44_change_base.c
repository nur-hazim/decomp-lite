void convert_number_to_string(long number, long base)
{
  char buffer[129];
  char *result_str;
  int length = 0;
  unsigned long abs_number;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1
  if (number == 0) {
    result_str = malloc(2);
    if (result_str != NULL) {
      result_str[0] = '0'; //fixed I2
      result_str[1] = '\0';
    }
  }
  else {
    abs_number = (number < 0) ? -number : number; //fixed I4
    
    do {
      buffer[length] = (char)(abs_number % base) + '0'; //fixed I2
      abs_number = abs_number / base;
      length++;
    } while (abs_number >= base); //fixed I3

    if (number < 0) {
      buffer[length++] = '-'; //fixed I2
    }
    buffer[length] = '\0'; //fixed I2

    result_str = malloc(length + 1);
    if (result_str != NULL) {
      for (int i = 0; i < length; i++) {
        result_str[i] = buffer[length - 1 - i]; //fixed I1
      }
      result_str[length] = '\0'; //fixed I1
    }
  }

  if (stack_canary != __stack_chk_guard) { //fixed I1
    __stack_chk_fail(); //fixed I6
  }
  return; //fixed I5
} //fixed
