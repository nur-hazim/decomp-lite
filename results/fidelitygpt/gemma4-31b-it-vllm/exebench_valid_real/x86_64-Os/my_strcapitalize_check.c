void check_and_convert_case(char *buffer, int index, int *is_digit)
{
  char current_char;
  
  current_char = buffer[index]; //fixed
  if ((unsigned char)(current_char + 0x9f) < 0x1a) {
    if (*is_digit != 1) {
      return; //fixed
    }
    buffer[index] = current_char - 0x20; //fixed
  }
  else if (9 < (unsigned char)(current_char - 0x30)) {
    if ((unsigned char)(current_char + 0xbf) < 0x1a) {
      return; //fixed
    }
    *is_digit = 1;
    return; //fixed
  }
  *is_digit = 0;
  return; //fixed
}
