void itoa_custom(long value, long base)
{
  char buffer[136];
  char *result_str;
  int index = 0;
  long temp_value;
  long stack_canary;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  if (value == 0) {
    result_str = malloc(2);
    if (result_str != NULL) {
      result_str[0] = '0';
      result_str[1] = '\0';
    }
  }
  else {
    temp_value = value < 0 ? -value : value;
    
    do {
      buffer[index] = (char)(temp_value % base) + '0';
      index++;
      temp_value = temp_value / base;
    } while (temp_value >= base);

    if (value < 0) {
      buffer[index] = '-';
      index++;
    }
    buffer[index] = '\0';

    result_str = malloc(index + 1);
    if (result_str != NULL) {
      if (index > 0) {
        for (int i = 0; i < index; i++) {
          result_str[i] = buffer[index - 1 - i];
        }
      }
      result_str[index] = '\0';
    }
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
} //fixed
