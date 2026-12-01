uint decode_utf8_char(char *str, int *index)
{
  uint code_point;
  int pos = *index;
  unsigned char current_byte = (unsigned char)str[pos];

  if (current_byte < 128) {
    code_point = (uint)current_byte;
    pos += 1;
  }
  else if ((current_byte & 0xe0) == 0xc0) {
    code_point = ((current_byte & 0x1f) << 6) | (str[pos + 1] & 0x3f);
    pos += 2;
  }
  else if ((current_byte & 0xf0) == 0xe0) {
    code_point = ((current_byte & 0x0f) << 12) | ((str[pos + 1] & 0x3f) << 6) | (str[pos + 2] & 0x3f);
    pos += 3;
  }
  else if ((current_byte & 0xf8) == 0xf0) {
    code_point = ((current_byte & 0x07) << 18) | ((str[pos + 1] & 0x3f) << 12) | ((str[pos + 2] & 0x3f) << 6) | (str[pos + 3] & 0x3f);
    pos += 4;
  }
  else if ((current_byte & 0xfc) == 0xf8) {
    code_point = ((current_byte & 0x03) << 24) | ((str[pos + 1] & 0x3f) << 18) | ((str[pos + 2] & 0x3f) << 12) | ((str[pos + 3] & 0x3f) << 6) | (str[pos + 4] & 0x3f);
    pos += 5;
  }
  else if ((current_byte & 0xfe) == 0xfc) {
    code_point = ((current_byte & 0x01) << 30) | ((str[pos + 1] & 0x3f) << 24) | ((str[pos + 2] & 0x3f) << 18) | ((str[pos + 3] & 0x3f) << 12) | ((str[pos + 4] & 0x3f) << 6) | (str[pos + 5] & 0x3f);
    pos += 6;
  }
  else {
    code_point = 0x3f;
    pos += 1;
  }

  *index = pos;
  return code_point;
} //fixed
