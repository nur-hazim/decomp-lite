int decode_utf8_char(const char *str, uint32_t *out_codepoint, int *out_len, size_t str_len)
{
  unsigned char first_byte;
  
  first_byte = (unsigned char)*str;
  if ((first_byte & 0xf8) == 0xf0) {
    if ((str_len < 4) || ((str[1] & 0xc0) != 0x80) ||
       ((str[2] & 0xc0) != 0x80) || ((str[3] & 0xc0) != 0x80)) {
      return 2;
    }
    *out_len = 4;
    *out_codepoint = ((first_byte & 0x07) << 18) | 
                     ((str[1] & 0x3f) << 12) | 
                     ((str[2] & 0x3f) << 6) | 
                     (str[3] & 0x3f); //fixed
  }
  else if ((first_byte & 0xf0) == 0xe0) {
    if ((str_len < 3) || ((str[1] & 0xc0) != 0x80) ||
       ((str[2] & 0xc0) != 0x80)) {
      return 2;
    }
    *out_len = 3;
    *out_codepoint = ((first_byte & 0x0f) << 12) | 
                     ((str[1] & 0x3f) << 6) | 
                     (str[2] & 0x3f); //fixed
  }
  else if ((first_byte & 0xe0) == 0xc0) {
    if ((str_len < 2) || ((str[1] & 0xc0) != 0x80)) {
      return 2;
    }
    *out_len = 2;
    *out_codepoint = ((first_byte & 0x1f) << 6) | 
                     (str[1] & 0x3f); //fixed
  }
  else {
    if (first_byte >= 0x80) { //fixed
      return 1;
    }
    *out_len = 1;
    *out_codepoint = first_byte; //fixed
  }
  return 0;
}
