char *sub_10f9(char *code, int *p) {
  int i;
  int c;
  c = *code;
  if ((c & 0xe0) == 0xc0) {
    if ((code[1] & 0xc0) != 0x80) {
      return code;
    }
    *p = (c & 0x1f) << 6 | (code[1] & 0x3f);
    return code + 2;
  }
  if ((c & 0xf0) == 0xe0) {
    if ((code[1] & 0xc0) != 0x80 || (code[2] & 0xc0) != 0x80) {
      return code;
    }
    *p = (c & 0x0f) << 12 | (code[1] & 0x3f) << 6 | (code[2] & 0x3f);
    return code + 3;
  }
  if ((c & 0xf8) == 0xf0) {
    if ((code[1] & 0xc0) != 0x80 || (code[2] & 0xc0) != 0x80 || (code[3] & 0xc0) != 0x80) {
      return code;
    }
    *p = (c & 0x07) << 18 | (code[1] & 0x3f) << 12 | (code[2] & 0x3f) << 6 | (code[3] & 0x3f);
    return code + 4;
  }
  if ((c & 0xfc) == 0xf8) {
    if ((code[1] & 0xc0) != 0x80 || (code[2] & 0xc0) != 0x80 || (code[3] & 0xc0) != 0x80 || (code[4] & 0xc0) != 0x80) {
      return code;
    }
    *p = (c & 0x03) << 24 | (code[1] & 0x3f) << 18 | (code[2] & 0x3f) << 12 | (code[3] & 0x3f) << 6 | (code[4] & 0x3f);
    return code + 5;
  }
  if ((c & 0xfe) == 0xfc) {
    if ((code[1] & 0xc0) != 0x80 || (code[2] & 0xc0) != 0x80 || (code[3] & 0xc0) != 0x80 || (code[4] & 0xc0) != 0x80 || (code[5] & 0xc0) != 0x80) {
      return code;
    }
    *p = (c & 0x01) << 30 | (code[1] & 0x3f) << 24 | (code[2] & 0x3f) << 18 | (code[3] & 0x3f) << 12 | (code[4] & 0x3f) << 6 | (code[5] & 0x3f);
    return code + 6;
  }
  return code + 1;
}
