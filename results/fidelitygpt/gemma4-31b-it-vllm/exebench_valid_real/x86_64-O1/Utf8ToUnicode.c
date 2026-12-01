uint8_t decode_utf8_char(uint8_t *str, uint32_t *out_code, uint32_t *out_len, size_t str_len)
{
  uint8_t first_byte = *str;
  uint32_t code_point;
  uint8_t result;

  if ((first_byte & 0xf8) == 0xf0) {
    result = 2;
    if ((str_len > 3) && ((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80) && ((str[3] & 0xc0) == 0x80)) {
      *out_len = 4;
      code_point = (first_byte & 0x07);
      code_point = (code_point << 6) | (str[1] & 0x3f);
      code_point = (code_point << 6) | (str[2] & 0x3f);
      code_point = (code_point << 6) | (str[3] & 0x3f);
      *out_code = code_point;
      result = 0;
    }
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    result = 2;
    if ((str_len > 2) && ((str[1] & 0xc0) == 0x80) && ((str[2] & 0xc0) == 0x80)) {
      *out_len = 3;
      code_point = (first_byte & 0x0f);
      code_point = (code_point << 6) | (str[1] & 0x3f);
      code_point = (code_point << 6) | (str[2] & 0x3f);
      *out_code = code_point;
      result = 0;
    }
  }
  else if ((first_byte & 0xe0) == 0xc0) {
    result = 2;
    if (str_len >= 2 && (str[1] & 0xc0) == 0x80) {
      *out_len = 2;
      code_point = (first_byte & 0x1f);
      code_point = (code_point << 6) | (str[1] & 0x3f);
      *out_code = code_point;
      result = 0;
    }
  }
  else {
    result = 1;
    if (first_byte < 0x80) {
      *out_len = 1;
      *out_code = first_byte;
      result = 0;
    }
  }
  return result;
} //fixed
