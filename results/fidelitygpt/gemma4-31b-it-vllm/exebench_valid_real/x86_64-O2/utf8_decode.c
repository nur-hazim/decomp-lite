uint decode_utf8(char *str, int *index)
{
  uint result;
  int pos;
  unsigned char current_char;
  unsigned char next_char;

  pos = *index;
  current_char = (unsigned char)str[pos];
  result = (uint)current_char;

  if (current_char < 0x80) {
    pos = pos + 1;
  }
  else {
    if ((current_char & 0xe0) == 0xc0) {
      next_char = (unsigned char)str[pos + 1];
      pos = pos + 2;
      result = (next_char & 0x3f) | ((current_char & 0x1f) << 6);
    }
    else if ((current_char & 0xf0) == 0xe0) {
      pos = pos + 3;
      result = ((unsigned char)str[pos - 1] & 0x3f) + 
               ((current_char & 0x0f) * 0x1000) + 
               (((unsigned char)str[pos - 2] & 0x3f) * 0x40);
    }
    else if ((current_char & 0xf8) == 0xf0) {
      pos = pos + 4;
      result = ((unsigned char)str[pos - 2] & 0x3f) * 0x40 + 
               ((unsigned char)str[pos - 1] & 0x3f) + 
               ((current_char & 0x07) << 18 | ((unsigned char)str[pos - 3] & 0x3f) << 12);
    }
    else if ((current_char & 0xfc) == 0xf8) {
      pos = pos + 5;
      result = ((unsigned char)str[pos - 3] & 0x3f) << 12 | 
               ((unsigned char)str[pos - 2] & 0x3f) << 6 | 
               ((current_char & 0x03) << 24 | ((unsigned char)str[pos - 4] & 0x3f) << 18) + 
               ((unsigned char)str[pos - 1] & 0x3f);
    }
    else if ((current_char & 0xfe) == 0xfc) {
      pos = pos + 6;
      result = ((unsigned char)str[pos - 2] & 0x3f) * 0x40 + 
               ((unsigned char)str[pos - 1] & 0x3f) + 
               ((current_char & 0x01) << 30 | ((unsigned char)str[pos - 5] & 0x3f) << 24) + 
               (((unsigned char)str[pos - 4] & 0x3f) << 18 | 
               ((unsigned char)str[pos - 3] & 0x3f) << 12);
    }
    else {
      pos = pos + 1;
      result = 0x3f;
    }
  }
  *index = pos;
  return result;
} //fixed
