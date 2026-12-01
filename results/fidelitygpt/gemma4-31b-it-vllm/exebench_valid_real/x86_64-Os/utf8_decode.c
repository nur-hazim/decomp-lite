uint decode_utf8_char(char *str, int *index)
{
  int current_pos;
  uint code_point;
  unsigned char lead_byte;

  current_pos = *index;
  lead_byte = (unsigned char)str[current_pos];
  code_point = (uint)lead_byte;

  if (lead_byte < 0x80) {
    current_pos = current_pos + 1;
  }
  else {
    if ((lead_byte & 0xe0) == 0xc0) {
      code_point = ((lead_byte & 0x1f) << 6) | ((unsigned char)str[current_pos + 1] & 0x3f);
      current_pos = current_pos + 2;
    }
    else if ((lead_byte & 0xf0) == 0xe0) {
      code_point = ((lead_byte & 0x0f) << 12) | (((unsigned char)str[current_pos + 1] & 0x3f) << 6) | ((unsigned char)str[current_pos + 2] & 0x3f);
      current_pos = current_pos + 3;
    }
    else if ((lead_byte & 0xf8) == 0xf0) {
      code_point = ((lead_byte & 0x07) << 18) | (((unsigned char)str[current_pos + 1] & 0x3f) << 12) | (((unsigned char)str[current_pos + 2] & 0x3f) << 6) | ((unsigned char)str[current_pos + 3] & 0x3f);
      current_pos = current_pos + 4;
    }
    else if ((lead_byte & 0xfc) == 0xf8) {
      code_point = ((lead_byte & 0x03) << 24) | (((unsigned char)str[current_pos + 1] & 0x3f) << 18) | (((unsigned char)str[current_pos + 2] & 0x3f) << 12) | (((unsigned char)str[current_pos + 3] & 0x3f) << 6) | ((unsigned char)str[current_pos + 4] & 0x3f);
      current_pos = current_pos + 5;
    }
    else if ((lead_byte & 0xfe) == 0xfc) {
      code_point = ((lead_byte & 0x01) << 30) | (((unsigned char)str[current_pos + 1] & 0x3f) << 24) | (((unsigned char)str[current_pos + 2] & 0x3f) << 18) | (((unsigned char)str[current_pos + 3] & 0x3f) << 12) | (((unsigned char)str[current_pos + 4] & 0x3f) << 6) | ((unsigned char)str[current_pos + 5] & 0x3f);
      current_pos = current_pos + 6;
    }
    else {
      code_point = 0x3f;
      current_pos = current_pos + 1;
    }
  }

  *index = current_pos;
  return code_point;
} //fixed
