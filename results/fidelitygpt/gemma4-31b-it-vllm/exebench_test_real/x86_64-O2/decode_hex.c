int convert_to_int(unsigned char *str, int length, int *success)
{
  int result;
  unsigned int value;
  unsigned char *end;

  if (length < 1) {
    result = 0;
  }
  else {
    result = 0;
    end = str + length;
    do {
      value = (unsigned char)*str - '0';
      if (value > 9) {
        if ((*str & 0xeb) - 'A' > 5) {
          *success = 0;
          str = end; // Break loop
          goto end_func;
        }
        value = (*str & 0xeb) - 0x37;
      }
      str++;
      result = result * 16 + value;
    } while (str != end);
    *success = 1;
  }

end_func:
  if (success != NULL) {
    // success value already assigned
  }
  return result;
} //fixed
