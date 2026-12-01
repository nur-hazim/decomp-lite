ulong encrypt_string(char *str, uint key, int salt, int length)
{
  long index = 0;
  uint is_uppercase = key >> 0x1f & key;
  ulong result = (long)salt / 10 & 0xffffffff;

  while (index < length) {
    char current_char = str[index]; //fixed I1
    int char_val = (int)current_char;

    if ((byte)(current_char + 0xbfU) < 0x1a) {
      int offset = (int)((int)key % 0x1a - 0x27 + char_val) % 0x1a;
      uint case_bit = -(uint)(((int)offset - 0x41U & 1) == 0);
      
      uint base_char = (is_uppercase == 0) ? ((case_bit & 0xffffffe0) + 'a') : ((case_bit & 0x20) + 'A'); //fixed I2
      
      result = (ulong)base_char;
      str[index] = (char)offset + (char)base_char; //fixed I1
    }
    else if ((byte)(current_char + 0x9fU) < 0x1a) {
      int offset = (int)((int)key % 0x1a - 0x47 + char_val) % 0x1a;
      uint case_bit = (int)offset - 0x41U & 1;
      byte sign_bit = -(case_bit == 0);
      
      char base_char = (is_uppercase == 0) ? ((sign_bit & 0x20) + 'A') : ((sign_bit & 0xe0) + 'a'); //fixed I2
      
      str[index] = (char)offset + base_char; //fixed I1
    }
    else {
      int digit_val = char_val - 0x30U;
      result = (ulong)digit_val;
      if ((byte)digit_val < 10) {
        int modified_digit = salt % 10 - 0x26 + char_val; //fixed I2
        result = (long)modified_digit / 10 & 0xffffffff;
        str[index] = (char)(modified_digit % 10) + '0'; //fixed I1
      }
    }
    index++;
  } //fixed I3
  return result; //fixed I5
} //fixed I4, I6
