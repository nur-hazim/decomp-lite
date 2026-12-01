byte *decode_utf8_char(byte *str, uint *out_codepoint)
{
  uint codepoint;

  codepoint = (uint)(unsigned char)*str;
  if ((codepoint & 0xe0) == 0xc0) {
    if ((str[1] & 0xc0) == 0x80) {
      codepoint = ((codepoint & 0x1f) << 6) | (str[1] & 0x3f);
      str += 2;
      goto SUCCESS;
    }
  }
  else if ((codepoint & 0xf0) == 0xe0) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80)) {
      codepoint = ((codepoint & 0x0f) << 12) | ((str[1] & 0x3f) << 6) | (str[2] & 0x3f);
      str += 3;
      goto SUCCESS;
    }
  }
  else if ((codepoint & 0xf8) == 0xf0) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80)) {
      codepoint = ((codepoint & 0x07) << 18) | ((str[1] & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f);
      str += 4;
      goto SUCCESS;
    }
  }
  else if ((codepoint & 0xfc) == 0xf8) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80) && ((str[4] & 0xc0) == 0x80)) {
      codepoint = ((codepoint & 0x03) << 24) | ((str[1] & 0x3f) << 18) | ((str[2] & 0x3f) << 12) | ((str[3] & 0x3f) << 6) | (str[4] & 0x3f);
      str += 5;
      goto SUCCESS;
    }
  }
  else if ((codepoint & 0xfe) == 0xfc) {
    if (((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80) && ((str[4] & 0xc0) == 0x80) && ((str[5] & 0xc0) == 0x80)) {
      codepoint = ((codepoint & 0x01) << 30) | ((str[1] & 0x3f) << 24) | ((str[2] & 0x3f) << 18) | ((str[3] & 0x3f) << 12) | ((str[4] & 0x3f) << 6) | (str[5] & 0x3f);
      str += 6;
      goto SUCCESS;
    }
  }

  codepoint = (uint)(unsigned char)*str;
  str += 1;

SUCCESS:
  *out_codepoint = codepoint;
  return str;
}
