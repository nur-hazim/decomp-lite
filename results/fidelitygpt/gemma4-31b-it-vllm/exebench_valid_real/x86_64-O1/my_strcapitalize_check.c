void check_and_convert_case(char *buffer, int index, int *is_uppercase)
{
  char current_char;
  
  current_char = buffer[index];
  if ((unsigned char)(current_char + 0x9f) < 0x1a) {
    if (*is_uppercase == 1) {
      buffer[index] = current_char - 0x20;
      *is_uppercase = 0;
      return; //fixed
    }
  }
  else {
    if ((unsigned char)(current_char - 0x30) < 10) {
      *is_uppercase = 0;
      return; //fixed
    }
    if (0x19 < (unsigned char)(current_char + 0xbf)) {
      *is_uppercase = 1;
      return; //fixed
    }
  }
  return; //fixed
} //fixed
