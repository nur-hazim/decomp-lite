uint8_t decode_utf8(uint8_t *str, uint32_t *out_code)
{
  uint8_t first_byte;
  
  first_byte = *str;
  if (first_byte < 0x80) {
    if (out_code != NULL) {
      *out_code = (uint32_t)first_byte;
    }
    return 1;
  }
  if (first_byte > 0xc1) {
    if (first_byte < 0xe0) {
      if ((str[1] & 0xc0) == 0x80) {
        if (out_code != NULL) {
          *out_code = ((first_byte & 0x1f) << 6) | (str[1] & 0x3f);
        }
        return 2;
      }
    }
    else if (first_byte < 0xf0) {
      uint8_t second_byte = str[1];
      uint8_t limit = 0xbf;
      if (first_byte == 0xe0) {
        if (second_byte < 0xa0) {
          goto FAIL;
        }
      }
      else if (second_byte < 0x80) {
        goto FAIL;
      }
      else if (first_byte == 0xed && second_byte > 0x9f) {
        goto FAIL;
      }
      
      if ((str[2] & 0xc0) == 0x80) {
        if (out_code != NULL) {
          *out_code = ((first_byte & 0x0f) << 12) | ((second_byte & 0x3f) << 6) | (str[2] & 0x3f);
        }
        return 3;
      }
    }
    else if (first_byte < 0xf5) {
      uint8_t second_byte = str[1];
      uint8_t limit = 0xbf;
      if (first_byte == 0xf0) {
        if (second_byte < 0x90) {
          goto FAIL;
        }
      }
      else if (second_byte < 0x80) {
        goto FAIL;
      }
      
      if ((str[2] & 0xc0) == 0x80 && (str[3] & 0xc0) == 0x80) {
        if (out_code != NULL) {
          *out_code = ((first_byte & 0x07) << 18) | ((second_byte & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f);
        }
        return 4;
      }
    }
  }

FAIL:
  if (out_code != NULL) {
    *out_code = (uint32_t)first_byte;
  }
  return 1;
} //fixed
