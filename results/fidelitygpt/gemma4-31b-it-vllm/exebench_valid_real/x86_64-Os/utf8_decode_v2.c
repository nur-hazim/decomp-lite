uint decode_utf8_char(byte *str, ulong len, uint *out_len)
{
  byte first_byte;
  uint result;

  if (len != 0) {
    first_byte = *str;
    if (first_byte != 0) {
      if ((char)first_byte >= 0) {
        if (out_len != (uint *)0x0) {
          *out_len = 1;
        }
        return first_byte & 0x7f;
      }
      if ((first_byte & 0xe0) == 0xc0) {
        if (out_len != (uint *)0x0) {
          *out_len = 2;
        }
        if (len < 2 || str[1] == 0) {
          return 0xffffffff;
        }
        return ((uint)(char)first_byte & 0x1f) << 6 | (str[1] & 0x3f); //fixed
      }
      else {
        if (((uint)(char)first_byte & 0xf0) == 0xe0) {
          if (out_len != (uint *)0x0) {
            *out_len = 3;
          }
          if (len < 3 || str[1] == 0 || str[2] == 0) {
            return 0xffffffff;
          }
          return ((uint)(char)first_byte & 0x0f) << 12 | (str[1] & 0x3f) << 6 | (str[2] & 0x3f); //fixed
        }
        if (((uint)(char)first_byte & 0xf8) == 0xf0) {
          if (out_len != (uint *)0x0) {
            *out_len = 4;
          }
          if (len < 4 || str[1] == 0 || str[2] == 0 || str[3] == 0) {
            return 0xffffffff;
          }
          return ((uint)(char)first_byte & 0x07) << 18 | (str[1] & 0x3f) << 12 | (str[2] & 0x3f) << 6 | (str[3] & 0x3f); //fixed
        }
      }
    }
  }
  if (out_len != (uint *)0x0) {
    *out_len = 0;
  }
  return 0xffffffff; //fixed
}
