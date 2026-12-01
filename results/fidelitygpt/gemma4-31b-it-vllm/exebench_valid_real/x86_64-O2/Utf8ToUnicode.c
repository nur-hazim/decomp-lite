int decode_utf8_char(unsigned char *str, unsigned int *code_point, int *char_len, size_t len)
{
  unsigned int first_byte;
  
  first_byte = *str;
  if ((first_byte & 0xf8) == 0xf0) {
    if (len < 4) {
      return 2;
    }
    if ((str[1] & 0xc0) != 0x80) { //fixed
      return 2;
    }
    if ((str[2] & 0xc0) != 0x80) { //fixed
      return 2;
    }
    if ((str[3] & 0xc0) != 0x80) { //fixed
      return 2;
    }
    *char_len = 4;
    *code_point = ((first_byte & 0x07) << 18) | ((str[1] & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f); //fixed
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    if (len < 3) {
      return 2;
    }
    if ((str[1] & 0xc0) != 0x80) { //fixed
      return 2;
    }
    if ((str[2] & 0xc0) != 0x80) { //fixed
      return 2;
    }
    *char_len = 3;
    *code_point = ((first_byte & 0x0f) << 12) | ((str[1] & 0x3f) << 6) | (str[2] & 0x3f); //fixed
  }
  else if ((first_byte & 0xe0) == 0xc0) {
    if (len < 2) {
      return 2;
    }
    if ((str[1] & 0xc0) != 0x80) { //fixed
      return 2;
    }
    *char_len = 2;
    *code_point = ((first_byte & 0x1f) << 6) | (str[1] & 0x3f); //fixed
  }
  else {
    if (first_byte > 127) { //fixed
      return 1;
    }
    *char_len = 1;
    *code_point = first_byte; //fixed
  }
  return 0;
}
