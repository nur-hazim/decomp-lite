uint decode_utf8(unsigned char *str, uint *codepoint)
{
  unsigned char *next_char;
  uint cp;
  unsigned char first = *str;

  if ((first & 0xe0) == 0xc0) {
    if ((str[1] & 0xc0) == 0x80) {
      next_char = str + 2;
      cp = (first & 0x1f) << 6 | (str[1] & 0x3f);
      *codepoint = cp;
      return next_char;
    }
  }
  else if ((first & 0xf0) == 0xe0) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80)) {
      next_char = str + 3;
      cp = (first & 0x0f) << 12 | (str[1] & 0x3f) << 6 | (str[2] & 0x3f);
      *codepoint = cp;
      return next_char;
    }
  }
  else if ((first & 0xf8) == 0xf0) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80)) {
      next_char = str + 4;
      cp = (first & 0x07) << 18 | (str[1] & 0x3f) << 12 | (str[2] & 0x3f) << 6 | (str[3] & 0x3f);
      *codepoint = cp;
      return next_char;
    }
  }
  else if ((first & 0xfc) == 0xf8) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80) && ((str[4] & 0xc0) == 0x80)) {
      next_char = str + 5;
      cp = (first & 0x03) << 24 | (str[1] & 0x3f) << 18 | (str[2] & 0x3f) << 12 | (str[3] & 0x3f) << 6 | (str[4] & 0x3f);
      *codepoint = cp;
      return next_char;
    }
  }
  else if ((first & 0xfe) == 0xfc) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80) && ((str[4] & 0xc0) == 0x80) && ((str[5] & 0xc0) == 0x80)) {
      next_char = str + 6;
      cp = (first & 0x01) << 30 | (str[1] & 0x3f) << 24 | (str[2] & 0x3f) << 18 | (str[3] & 0x3f) << 12 | (str[4] & 0x3f) << 6 | (str[5] & 0x3f);
      *codepoint = cp;
      return next_char;
    }
  }

  cp = (uint)first; //fixed
  next_char = str + 1; //fixed
  *codepoint = cp; //fixed
  return next_char;
}
