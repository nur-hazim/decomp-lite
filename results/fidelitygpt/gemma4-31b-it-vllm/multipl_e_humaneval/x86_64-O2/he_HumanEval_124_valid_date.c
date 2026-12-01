int validate_and_process_string(char *input_str)
{
  size_t len;
  unsigned long index;
  int value_a;
  unsigned int value_b;
  unsigned int result;

  if (input_str == NULL) {
    return 0;
  }

  len = strlen(input_str);
  result = 0;

  if (len == 10) {
    index = 0;
    do {
      if ((0x24UL >> (index & 0x3f) & 1) == 0) {
        if (input_str[index] < '0' || input_str[index] > '9') {
          return 0;
        }
      }
      else if (input_str[index] != '-') {
        return 0;
      }
      index = index + 1;
    } while (index != 10);

    value_a = (input_str[0] - '0') * 10 + (input_str[1] - '0'); //fixed
    result = 0;

    if (value_a < 12) {
      value_b = (input_str[3] - '0') * 10 + (input_str[4] - '0'); //fixed
      unsigned long mask = 1L << (value_a & 0x3f);

      if ((mask & 0x15aa) != 0) {
        return (value_b < 31); //fixed
      }
      
      result = (value_b < 30); //fixed
      if ((mask & 0xa50) == 0) {
        return (value_b < 29); //fixed
      }
    }
  }
  return result;
} //fixed
