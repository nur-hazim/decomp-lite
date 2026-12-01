char *sub_10f9(char *code, int *val) {
  int c = *code;
  if ((c & 0xe0) == 0xc0) {
    if ((code[1] & 0xc0) == 0x80) {
      *val = ((c & 0x1f) << 6) | (code[1] & 0x3f);
      code += 2;
    } else if ((c & 0xfc) == 0xf8) {
      if ((code[1] & 0xc0) == 0x80 && (code[2] & 0xc0) == 0x80 &&
          (code[3] & 0xc0) == 0x80 && (code[4] & 0xc0) == 0x80 &&
          (code[5] & 0xc0) == 0x80) {
        *val = ((c & 0x7) << 26) | ((code[1] & 0x3f) << 20) |
               ((code[2] & 0x3f) << 14) | ((code[3] & 0x3f) << 6) |
               (code[4] & 0x3f);
        code += 5;
      }
    }
  } else if ((c & 0xf0) == 0xe0) {
    if ((code[1] & 0xc0) == 0x80) {
      *val = ((c & 0xf) << 12) | ((code[1] & 0x3f) << 6) | (code[2] & 0x3f);
      code += 3;
    }
  } else if ((c & 0xf8) == 0xf0) {
    if ((code[1] & 0xc0) == 0x80) {
      if ((code[2] & 0xc0) == 0x80 && (code[3] & 0xc0) == 0x80 &&
          (code[4] & 0xc0) == 0x80 && (code[5] & 0xc0) == 0x80) {
        *val = ((c & 0x1) << 30) | ((code[1] & 0x3f) << 24) |
               ((code[2] & 0x3f) << 18) | ((code[3] & 0x3f) << 12) |
               ((code[4] & 0x3f) << 6) | (code[5] & 0x3f);
        code += 4;
      }
    } else if ((c & 0xfe) == 0xfc) {
      if ((code[1] & 0xc0) == 0x80 && (code[2] & 0xc0) == 0x80 &&
          (code[3] & 0xc0) == 0x80 && (code[4] & 0xc0) == 0x80) {
        *val = ((c & 0x3) << 24) | ((code[1] & 0x3f) << 18) |
               ((code[2] & 0x3f) << 12) | ((code[3] & 0x3f) << 6) |
               (code[4] & 0x3f);
        code += 4;
      }
    }
  }
  *val = c;
  return code + 1;
}
