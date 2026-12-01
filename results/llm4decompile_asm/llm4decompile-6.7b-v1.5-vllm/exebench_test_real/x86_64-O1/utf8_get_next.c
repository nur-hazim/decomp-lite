size_t sub_112e(const char *str, int *code) {
  unsigned char c = *(unsigned char *)str;
  if (c < 0x80) {
    if (code) *code = c;
    return 1;
  } else if (c < 0xC2) {
    if (code) *code = -c;
    return 1;
  } else if (c < 0xE0) {
    if (str[1] < 0x80 || str[1] > 0xBF) {
      if (code) *code = -c;
      return 1;
    }
    if (code) *code = ((c & 0x1F) << 6) | (str[1] & 0x3F);
    return 2;
  } else if (c < 0xF0) {
    if (c == 0xE0) {
      if (code) *code = -c;
      return 1;
    }
    int max = 0xBF;
    if (c == 0xED) max = 0x9F;
    if (str[1] < 0x80 || str[1] > max) {
      if (code) *code = -c;
      return 1;
    }
    if (str[2] < 0x80 || str[2] > 0xBF) {
      if (code) *code = -c;
      return 1;
    }
    if (code) *code = ((c & 0x0F) << 12) | ((str[1] & 0x3F) << 6) | (str[2] & 0x3F);
    return 3;
  } else if (c < 0xF5) {
    if (c == 0xF0) {
      if (code) *code = -c;
      return 1;
    }
    int max = 0xBF;
    if (c == 0xF4) max = 0x8F;
    if (str[1] < 0x80 || str[1] > max) {
      if (code) *code = -c;
      return 1;
    }
    if (str[2] < 0x80 || str[2] > 0xBF) {
      if (code) *code = -c;
      return 1;
    }
    if (str[3] < 0x80 || str[3] > 0xBF) {
      if (code) *code = -c;
      return 1;
    }
    if (code) *code = ((c & 0x0F) << 18) | ((str[1] & 0x3F) << 12) | ((str[2] & 0x3F) << 6) | (str[3] & 0x3F);
    return 4;
  } else {
    if (code) *code = -c;
    return 1;
  }
}
