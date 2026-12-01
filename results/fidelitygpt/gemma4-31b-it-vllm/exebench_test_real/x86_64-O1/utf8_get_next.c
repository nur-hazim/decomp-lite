int decode_utf8_char(unsigned char *str, unsigned int *out_char)
{
  unsigned char first_byte = *str;
  unsigned int second_byte;
  unsigned int limit;

  if (first_byte < 0x80) {
    if (out_char == NULL) {
      return 1;
    }
    *out_char = (unsigned int)first_byte;
    return 1;
  }

  if (first_byte < 0xc2) {
    if (out_char == NULL) {
      return 1;
    }
    *out_char = -(unsigned int)first_byte;
    return 1;
  }

  if (first_byte < 0xe0) {
    if (str[1] >= 0x80 && str[1] < 0xc0) {
      if (out_char == NULL) {
        return 2;
      }
      *out_char = ((first_byte & 0x1f) << 6) | (str[1] & 0x3f); //fixed
      return 2;
    }
    if (out_char == NULL) {
      return 1;
    }
    *out_char = -(unsigned int)first_byte;
    return 1;
  }

  if (first_byte > 0xef) {
    if (first_byte > 0xf4) {
      if (out_char == NULL) {
        return 1;
      }
      *out_char = -(unsigned int)first_byte;
      return 1;
    }
    
    second_byte = (unsigned int)str[1]; //fixed
    if (first_byte == 0xf0) {
      limit = 0xbf;
      if (second_byte < 0x90) goto ERROR_HANDLER; //fixed
    } else {
      if (str[1] < 0x80) goto ERROR_HANDLER;
      limit = (first_byte == 0xf4) ? 0x8f : 0xbf; //fixed
    }

    if (second_byte <= limit) { //fixed
      if (str[2] >= 0x80 && str[2] < 0xc0 && str[3] >= 0x80 && str[3] < 0xc0) {
        if (out_char == NULL) {
          return 4;
        }
        *out_char = ((first_byte & 0x07) << 18) | ((second_byte & 0x3f) << 12) | ((str[2] & 0x3f) << 6) | (str[3] & 0x3f); //fixed
        return 4;
      }
      if (out_char == NULL) {
        return 1;
      }
      *out_char = -(unsigned int)first_byte;
      return 1;
    }

ERROR_HANDLER:
    if (out_char == NULL) {
      return 1;
    }
    *out_char = -(unsigned int)first_byte;
    return 1;
  }

  second_byte = (unsigned int)str[1]; //fixed
  if (first_byte == 0xe0) {
    limit = 0xbf; //fixed
    if (second_byte < 0xa0) goto ERROR_HANDLER_3;
  } else {
    if (str[1] < 0x80) goto ERROR_HANDLER_3;
    limit = (first_byte == 0xed) ? 0x9f : 0xbf; //fixed
  }

  if (second_byte <= limit) { //fixed
    if (str[2] >= 0x80 && str[2] < 0xc0) { //fixed
      if (out_char == NULL) {
        return 3;
      }
      *out_char = ((first_byte & 0x0f) << 12) | ((second_byte & 0x3f) << 6) | (str[2] & 0x3f); //fixed
      return 3;
    }
    if (out_char == NULL) {
      return 1;
    }
    *out_char = -(unsigned int)first_byte; //fixed
    return 1;
  }

ERROR_HANDLER_3:
  if (out_char != NULL) {
    *out_char = -(unsigned int)first_byte; //fixed
  }
  return 1;
}
