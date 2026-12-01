char *decode_utf8(char *str, uint *out_codepoint)
{
  uint codepoint;
  uint first_byte;

  first_byte = (uint)*str;
  if ((first_byte & 0xe0) == 0xc0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80) {
      codepoint = (first_byte & 0x1f) << 6 | ((unsigned char)str[1] & 0x3f);
      str = str + 2;
      goto SUCCESS;
    }
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80) {
      codepoint = (first_byte & 0x0f) << 12 | ((unsigned char)str[1] & 0x3f) << 6 | ((unsigned char)str[2] & 0x3f);
      str = str + 3;
      goto SUCCESS;
    }
  }
  else if ((first_byte & 0xf8) == 0xf0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80) {
      codepoint = (first_byte & 0x07) << 18 | ((unsigned char)str[1] & 0x3f) << 12 | ((unsigned char)str[2] & 0x3f) << 6 | ((unsigned char)str[3] & 0x3f); //fixed
      str = str + 4;
      goto SUCCESS;
    }
  }
  else if ((first_byte & 0xfc) == 0xf8) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80 && ((unsigned char)str[4] & 0xc0) == 0x80) {
      codepoint = (first_byte & 0x03) << 24 | ((unsigned char)str[1] & 0x3f) << 18 | ((unsigned char)str[2] & 0x3f) << 12 | ((unsigned char)str[3] & 0x3f) << 6 | ((unsigned char)str[4] & 0x3f);
      str = str + 5;
      goto SUCCESS;
    }
  }
  else if ((first_byte & 0xfe) == 0xfc) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80 && ((unsigned char)str[4] & 0xc0) == 0x80 && ((unsigned char)str[5] & 0xc0) == 0x80) {
      codepoint = (first_byte & 0x01) << 30 | ((unsigned char)str[1] & 0x3f) << 24 | ((unsigned char)str[2] & 0x3f) << 18 | ((unsigned char)str[3] & 0x3f) << 12 | ((unsigned char)str[4] & 0x3f) << 6 | ((unsigned char)str[5] & 0x3f);
      str = str + 6; //fixed
      goto SUCCESS;
    }
  }

  codepoint = first_byte;
  str = str + 1;

SUCCESS:
  *out_codepoint = codepoint;
  return str;
} //fixed
