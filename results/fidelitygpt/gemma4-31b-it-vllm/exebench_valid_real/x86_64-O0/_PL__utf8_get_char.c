uint8_t *decode_utf8_char(uint8_t *str, uint32_t *codepoint)
{
  if (((str[0] & 0xE0) == 0xC0) && ((str[1] & 0xC0) == 0x80)) {
    *codepoint = ((str[0] & 0x1F) << 6) | (str[1] & 0x3F);
    str += 2;
  }
  else if (((str[0] & 0xF0) == 0xE0) && ((str[1] & 0xC0) == 0x80) && ((str[2] & 0xC0) == 0x80)) {
    *codepoint = ((str[0] & 0x0F) << 12) | ((str[1] & 0x3F) << 6) | (str[2] & 0x3F);
    str += 3;
  }
  else if (((str[0] & 0xF8) == 0xF0) && ((str[1] & 0xC0) == 0x80) && ((str[2] & 0xC0) == 0x80) && ((str[3] & 0xC0) == 0x80)) {
    *codepoint = ((str[0] & 0x07) << 18) | ((str[1] & 0x3F) << 12) | ((str[2] & 0x3F) << 6) | (str[3] & 0x3F);
    str += 4;
  }
  else if (((str[0] & 0xFC) == 0xF8) && ((str[1] & 0xC0) == 0x80) && ((str[2] & 0xC0) == 0x80) && ((str[3] & 0xC0) == 0x80) && ((str[4] & 0xC0) == 0x80)) {
    *codepoint = ((str[0] & 0x03) << 24) | ((str[1] & 0x3F) << 18) | ((str[2] & 0x3F) << 12) | ((str[3] & 0x3F) << 6) | (str[4] & 0x3F);
    str += 5;
  }
  else if (((str[0] & 0xFE) == 0xFC) && ((str[1] & 0xC0) == 0x80) && ((str[2] & 0xC0) == 0x80) && ((str[3] & 0xC0) == 0x80) && ((str[4] & 0xC0) == 0x80) && ((str[5] & 0xC0) == 0x80)) {
    *codepoint = ((str[0] & 0x01) << 30) | ((str[1] & 0x3F) << 24) | ((str[2] & 0x3F) << 18) | ((str[3] & 0x3F) << 12) | ((str[4] & 0x3F) << 6) | (str[5] & 0x3F);
    str += 6;
  }
  else {
    *codepoint = (uint32_t)str[0];
    str += 1;
  }
  return str;
} //fixed
