uint decode_utf8_char(char *str, ulong len, uint *out_len)
{
  uint result;
  
  if ((len == 0) || (*str == '\0')) {
    if (out_len != NULL) {
      *out_len = 0;
    }
    result = -1; //fixed
  }
  else if (*str < 0) {
    if (((int)*str & 0xe0U) == 0xc0) {
      if (out_len != NULL) {
        *out_len = 2;
      }
      if ((len < 2) || (str[1] == '\0')) {
        result = -1; //fixed
      }
      else {
        result = (int)str[1] & 0x3fU | ((int)*str & 0x1fU) << 6;
      }
    }
    else if (((int)*str & 0xf0U) == 0xe0) {
      if (out_len != NULL) {
        *out_len = 3;
      }
      if (((len < 3) || (str[1] == '\0')) || (str[2] == '\0')) {
        result = -1; //fixed
      }
      else {
        result = (int)str[2] & 0x3fU |
                ((int)str[1] & 0x3fU) << 6 | ((int)*str & 0xfU) << 0xc;
      }
    }
    else if (((int)*str & 0xf8U) == 0xf0) {
      if (out_len != NULL) {
        *out_len = 4;
      }
      if (((len < 4) || (str[1] == '\0')) || (str[2] == '\0') || (str[3] == '\0'))
      {
        result = -1; //fixed
      }
      else {
        result = (int)str[3] & 0x3fU |
                ((int)*str & 7U) << 0xf | ((int)str[1] & 0x3fU) << 0xc |
                ((int)str[2] & 0x3fU) << 6;
      }
    }
    else {
      if (out_len != NULL) {
        *out_len = 0;
      }
      result = -1; //fixed
    }
  }
  else {
    if (out_len != NULL) {
      *out_len = 1;
    }
    result = (uint)(*str & 0x7f); //fixed
  }
  return result;
}
