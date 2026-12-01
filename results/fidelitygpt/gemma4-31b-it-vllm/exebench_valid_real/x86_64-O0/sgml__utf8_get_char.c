char *decode_utf8(char *str, uint *codepoint)

{
  if ((((int)*str & 0xe0U) == 0xc0) && (((int)str[1] & 0xc0U) == 0x80)) {
    *codepoint = ((int)*str & 0x1fU) << 6 | (int)str[1] & 0x3fU;
    str = str + 2;
  }
  else if ((((int)*str & 0xf0U) == 0xe0) &&
          ((((int)str[1] & 0xc0U) == 0x80 && (((int)str[2] & 0xc0U) == 0x80)))) {
    *codepoint = ((int)*str & 0xfU) << 0xc | ((int)str[1] & 0x3fU) << 6 |
               (int)str[2] & 0x3fU;
    str = str + 3;
  }
  else if ((((int)*str & 0xf8U) == 0xf0) &&
          (((((int)str[1] & 0xc0U) == 0x80 && (((int)str[2] & 0xc0U) == 0x80)) &&
           (((int)str[3] & 0xc0U) == 0x80)))) {
    *codepoint = ((int)*str & 7U) << 0x12 | ((int)str[1] & 0x3fU) << 0xc |
               ((int)str[2] & 0x3fU) << 6 | (int)str[3] & 0x3fU;
    str = str + 4;
  }
  else if (((((int)*str & 0xfcU) == 0xf8) && (((int)str[1] & 0xc0U) == 0x80)) &&
          ((((int)str[2] & 0xc0U) == 0x80 &&
           ((((int)str[3] & 0xc0U) == 0x80 && (((int)str[4] & 0xc0U) == 0x80)))))) {
    *codepoint = ((int)*str & 3U) << 0x18 | ((int)str[1] & 0x3fU) << 0x12 |
               ((int)str[2] & 0x3fU) << 0xc | ((int)str[3] & 0x3fU) << 6 |
               (int)str[4] & 0x3fU;
    str = str + 5;
  }
  else if ((((int)*str & 0xfeU) == 0xfc) &&
          ((((((int)str[1] & 0xc0U) == 0x80 && (((int)str[2] & 0xc0U) == 0x80)) &&
            (((int)str[3] & 0xc0U) == 0x80)) &&
           ((((int)str[4] & 0xc0U) == 0x80 && (((int)str[5] & 0xc0U) == 0x80)))))) {
    *codepoint = ((int)*str & 1U) << 0x1e | ((int)str[1] & 0x3fU) << 0x18 |
               ((int)str[2] & 0x3fU) << 0x12 | ((int)str[3] & 0x3fU) << 0xc |
               ((int)str[4] & 0x3fU) << 6 | (int)str[5] & 0x3fU;
    str = str + 6; //fixed
  }
  else {
    *codepoint = (int)*str;
    str = str + 1;
  }
  return str;
}
