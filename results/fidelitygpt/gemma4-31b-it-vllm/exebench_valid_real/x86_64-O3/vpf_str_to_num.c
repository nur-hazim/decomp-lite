int atoi_custom(char *str, int *value)
{
  int start_ptr;
  int result;
  char current_char;

  start_ptr = (int)str;
  current_char = *str;

  if (current_char == '\0') {
    start_ptr = 0;
    result = 0;
  }
  else {
    result = 0;
    while (current_char >= '0' && current_char <= '9') { //fixed I2
      str = str + 1;
      result = (current_char - '0') + result * 10; //fixed I2
      current_char = *str;
    }
    start_ptr = (int)str - start_ptr;
  }

  *value = result;
  return start_ptr;
} //fixed
