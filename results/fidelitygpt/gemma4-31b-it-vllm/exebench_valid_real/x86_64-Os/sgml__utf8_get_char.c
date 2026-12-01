char *decode_utf8_char(char *str, uint *out_codepoint)
{
  char *next_char;
  uint codepoint;
  
  codepoint = (uint)(unsigned char)*str;
  if ((codepoint & 0xe0) == 0xc0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80) {
      next_char = str + 2;
      codepoint = ((codepoint & 0x1f) << 6) | ((unsigned char)str[1] & 0x3f);
      goto SET_CODEPOINT;
    }
  }
  else if ((codepoint & 0xf0) == 0xe0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80) {
      next_char = str + 3;
      codepoint = ((codepoint & 0x0f) << 12) | (((unsigned char)str[1] & 0x3f) << 6) | ((unsigned char)str[2] & 0x3f);
      goto SET_CODEPOINT;
    }
  }
  else if ((codepoint & 0xf8) == 0xf0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80) {
      next_char = str + 4;
      codepoint = ((codepoint & 0x07) << 18) | (((unsigned char)str[1] & 0x3f) << 12) | (((unsigned char)str[2] & 0x3f) << 6) | ((unsigned char)str[3] & 0x3f);
      goto SET_CODEPOINT;
    }
  }
  else if ((codepoint & 0xfc) == 0xf8) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80 && ((unsigned char)str[4] & 0xc0) == 0x80) {
      next_char = str + 5;
      codepoint = ((codepoint & 0x03) << 24) | (((unsigned char)str[1] & 0x3f) << 18) | (((unsigned char)str[2] & 0x3f) << 12) | (((unsigned char)str[3] & 0x3f) << 6) | ((unsigned char)str[4] & 0x3f);
      goto SET_CODEPOINT;
    }
  }
  else if ((codepoint & 0xfe) == 0xfc) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80 && ((unsigned char)str[4] & 0xc0) == 0x80 && ((unsigned char)str[5] & 0xc0) == 0x80) {
      next_char = str + 6;
      codepoint = ((codepoint & 0x01) << 30) | (((unsigned char)str[1] & 0x3f) << 24) | (((unsigned char)str[2] & 0x3f) << 18) | (((unsigned char)str[3] & 0x3f) << 12) | (((unsigned char)str[4] & 0x3f) << 6) | ((unsigned char)str[5] & 0x3f);
      goto SET_CODEPOINT;
    }
  }
  
  next_char = str + 1;

SET_CODEPOINT:
  *out_codepoint = codepoint;
  return next_char;
} //fixed
