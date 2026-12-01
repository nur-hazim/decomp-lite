int hex_to_int(unsigned char *str, int len, int *success)
{
  int result;
  unsigned int value;
  int char_val;
  int is_valid;
  unsigned char *end;

  if (len < 1) {
    result = 0;
    is_valid = 1;
  }
  else {
    end = str + len;
    result = 0;
    do {
      value = (unsigned char)*str - '0'; //fixed I2
      if (value > 9) {
        char_val = (unsigned char)(*str & 0xeb); //fixed I2
        if (char_val - 'A' > 5) { //fixed I2
          is_valid = 0;
          break; //fixed I3
        }
        value = char_val - 0x37; //fixed I2
      }
      result = result * 16 + value;
      str++;
    } while (str != end);
    is_valid = 1;
  }

  if (success != NULL) {
    *success = is_valid;
  }
  return result;
} //fixed I4, I5, I6
