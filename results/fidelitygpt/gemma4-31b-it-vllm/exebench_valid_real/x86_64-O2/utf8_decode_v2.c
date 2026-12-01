uint decode_utf8_char(byte *str, ulong len, uint *char_len)
{
  byte first_byte;

  if (len != 0) {
    first_byte = *str;
    if (first_byte != 0) {
      if (-1 < (char)first_byte) {
        if (char_len != NULL) {
          *char_len = 1;
        }
        return first_byte & 0x7f;
      }
      if ((first_byte & 0xe0) == 0xc0) {
        if (char_len != NULL) {
          *char_len = 2;
        }
        if (len < 2 || str[1] == 0) {
          return 0xffffffff;
        }
        return ((int)(char)first_byte & 0x1fU) << 6 | (str[1] & 0x3f); //fixed
      }
      if (((int)(char)first_byte & 0xf0U) == 0xe0) {
        if (char_len != NULL) {
          *char_len = 3;
        }
        if (len < 3 || str[1] == 0 || str[2] == 0) {
          return 0xffffffff;
        }
        return ((int)(char)first_byte & 0xfU) << 0xc | (str[1] & 0x3f) << 6 | (str[2] & 0x3f); //fixed
      }
      if (((int)(char)first_byte & 0xf8U) == 0xf0) {
        if (char_len != NULL) {
          *char_len = 4;
        }
        if (len < 4 || str[1] == 0 || str[2] == 0 || str[3] == 0) {
          return 0xffffffff;
        }
        return ((int)(char)first_byte & 7U) << 0xf | (str[1] & 0x3f) << 0xc | (str[2] & 0x3f) << 6 | (str[3] & 0x3f); //fixed
      }
    }
  }
  if (char_len != NULL) {
    *char_len = 0; //fixed
  }
  return 0xffffffff;
}
