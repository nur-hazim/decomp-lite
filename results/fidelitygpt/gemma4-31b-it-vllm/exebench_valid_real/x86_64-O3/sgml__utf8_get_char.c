char *decode_utf8_character(char *str, uint *codepoint)
{
  char *next_char;
  uint cp;
  unsigned char first_byte = (unsigned char)*str;

  if ((first_byte & 0xe0) == 0xc0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80) {
      next_char = str + 2;
      cp = ((first_byte & 0x1f) << 6) | ((unsigned char)str[1] & 0x3f);
      *codepoint = cp;
      return next_char; //fixed
    }
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80) {
      next_char = str + 3;
      cp = ((first_byte & 0x0f) << 12) | (((unsigned char)str[1] & 0x3f) << 6) | ((unsigned char)str[2] & 0x3f);
      *codepoint = cp;
      return next_char; //fixed
    }
  }
  else if ((first_byte & 0xf8) == 0xf0) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80) {
      next_char = str + 4;
      cp = ((first_byte & 0x07) << 18) | (((unsigned char)str[1] & 0x3f) << 12) | (((unsigned char)str[2] & 0x3f) << 6) | ((unsigned char)str[3] & 0x3f);
      *codepoint = cp;
      return next_char; //fixed
    }
  }
  else if ((first_byte & 0xfc) == 0xf8) {
    if (((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80 && ((unsigned char)str[4] & 0xc0) == 0x80) {
      next_char = str + 5;
      cp = ((first_byte & 0x03) << 24) | (((unsigned char)str[1] & 0x3f) << 18) | (((unsigned char)str[2] & 0x3f) << 12) | (((unsigned char)str[3] & 0x3f) << 6) | ((unsigned char)str[4] & 0x3f);
      *codepoint = cp;
      return next_char; //fixed
    }
  }
  else if ((first_byte & 0xfe) == 0xfc && ((unsigned char)str[1] & 0xc0) == 0x80 && ((unsigned char)str[2] & 0xc0) == 0x80 && ((unsigned char)str[3] & 0xc0) == 0x80 && ((unsigned char)str[4] & 0xc0) == 0x80 && ((unsigned char)str[5] & 0xc0) == 0x80) {
    next_char = str + 6; //fixed
    cp = ((first_byte & 0x01) << 30) | (((unsigned char)str[1] & 0x3f) << 24) | (((unsigned char)str[2] & 0x3f) << 18) | (((unsigned char)str[3] & 0x3f) << 12) | (((unsigned char)str[4] & 0x3f) << 6) | ((unsigned char)str[5] & 0x3f);
    *codepoint = cp;
    return next_char; //fixed
  }

  *codepoint = first_byte;
  return str + 1; //fixed
}
