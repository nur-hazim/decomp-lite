int decode_utf8(unsigned char *str, unsigned int *code_point, int *length, unsigned long len)
{
  unsigned int first_byte;
  unsigned int current_val;

  first_byte = (unsigned int)*str;
  if ((first_byte & 0xf8) == 0xf0) {
    if (len < 4) {
      return 2;
    }
    if ((str[1] & 0xc0) != 0x80) {
      return 2;
    }
    if ((str[2] & 0xc0) != 0x80) {
      return 2;
    }
    if ((str[3] & 0xc0) != 0x80) {
      return 2;
    }
    *length = 4;
    current_val = ((first_byte & 7) | *code_point) << 6;
    current_val = ((str[1] & 0x3f) | current_val) << 6;
    current_val = ((str[2] & 0x3f) | current_val) << 6;
    *code_point = current_val | (str[3] & 0x3f); //fixed
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    if (len < 3) {
      return 2;
    }
    if ((str[1] & 0xc0) != 0x80) {
      return 2;
    }
    if ((str[2] & 0xc0) != 0x80) {
      return 2;
    }
    *length = 3;
    current_val = ((first_byte & 0xf) | *code_point) << 6;
    current_val = ((str[1] & 0x3f) | current_val) << 6;
    *code_point = current_val | (str[2] & 0x3f); //fixed
  }
  else {
    if ((first_byte & 0xe0) != 0xc0) {
      if (*str >= 0) {
        *length = 1;
        *code_point = first_byte;
        return 0;
      }
      return 1;
    }
    if (len < 2) {
      return 2;
    }
    if ((str[1] & 0xc0) != 0x80) {
      return 2;
    }
    *length = 2;
    current_val = ((first_byte & 0x1f) | *code_point) << 6;
    *code_point = current_val | (str[1] & 0x3f); //fixed
  }
  return 0;
} //fixed
