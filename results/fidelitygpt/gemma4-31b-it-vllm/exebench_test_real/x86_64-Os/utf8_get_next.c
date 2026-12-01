uint32_t decode_utf8(uint8_t *str, uint32_t *out_code)
{
  uint8_t first_byte = *str;

  if (first_byte < 0x80) {
    if (out_code != NULL) {
      *out_code = (uint32_t)first_byte;
    }
    return 1;
  }

  if (first_byte >= 0xC2 && first_byte < 0xE0) {
    if ((str[1] & 0xC0) == 0x80) {
      if (out_code != NULL) {
        *out_code = ((first_byte & 0x1F) << 6) | (str[1] & 0x3F);
      }
      return 2;
    }
  }
  else if (first_byte >= 0xE0 && first_byte < 0xF0) {
    uint8_t second_byte = str[1];
    uint8_t limit = 0xBF;
    if (first_byte == 0xE0) {
      limit = 0x9F;
    } else if (first_byte == 0xED) {
      limit = 0x9F;
    }

    if ((second_byte >= 0x80 && second_byte <= limit) && (str[2] & 0xC0) == 0x80) {
      if (out_code != NULL) {
        *out_code = ((first_byte & 0x0F) << 12) | ((second_byte & 0x3F) << 6) | (str[2] & 0x3F);
      }
      return 3;
    }
  }
  else if (first_byte >= 0xF0 && first_byte < 0xF5) {
    uint8_t second_byte = str[1];
    uint8_t limit = 0xBF;
    if (first_byte == 0xF0) {
      limit = 0x8F;
    } else if (first_byte == 0xF4) {
      limit = 0x8F;
    }

    if ((second_byte >= 0x80 && second_byte <= limit) && 
        (str[2] & 0xC0) == 0x80 && (str[3] & 0xC0) == 0x80) {
      if (out_code != NULL) {
        *out_code = ((first_byte & 0x07) << 18) | ((second_byte & 0x3F) << 12) | 
                    ((str[2] & 0x3F) << 6) | (str[3] & 0x3F);
      }
      return 4;
    }
  }

  if (out_code != NULL) {
    *out_code = (uint32_t)first_byte;
  }
  return 1;
} //fixed
