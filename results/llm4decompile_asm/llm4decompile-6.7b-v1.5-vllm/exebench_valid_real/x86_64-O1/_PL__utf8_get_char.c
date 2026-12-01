char *sub_10f9(char *code, rc_uint *out) {
  rc_uint c = (rc_uint) ((unsigned char) *code);
  if ((c & 0xe0) == 0xc0) {
    rc_uint c2 = (rc_uint) ((unsigned char) code[1]);
    if ((c2 & 0xc0) == 0x80) {
      *out = ((c & 0x1f) << 6) | (c2 & 0x3f);
      code += 2;
    } else if ((c & 0xfc) == 0xf8 && (c2 & 0xc0) == 0x80) {
      rc_uint c3 = (rc_uint) ((unsigned char) code[2]);
      if ((c3 & 0xc0) == 0x80) {
        rc_uint c4 = (rc_uint) ((unsigned char) code[3]);
        if ((c4 & 0xc0) == 0x80) {
          rc_uint c5 = (rc_uint) ((unsigned char) code[4]);
          if ((c5 & 0xc0) == 0x80) {
            *out = ((c & 0x7) << 24) | ((c2 & 0x3f) << 18) | ((c3 & 0x3f) << 12) | ((c4 & 0x3f) << 6) | (c5 & 0x3f);
            code += 5;
          }
        }
      }
    }
  } else if ((c & 0xf0) == 0xe0) {
    rc_uint c2 = (rc_uint) ((unsigned char) code[1]);
    if ((c2 & 0xc0) == 0x80) {
      rc_uint c3 = (rc_uint) ((unsigned char) code[2]);
      if ((c3 & 0xc0) == 0x80) {
        *out = ((c & 0xf) << 12) | ((c2 & 0x3f) << 6) | (c3 & 0x3f);
        code += 3;
      }
    }
  } else if ((c & 0xf8) == 0xf0) {
    rc_uint c2 = (rc_uint) ((unsigned char) code[1]);
    if ((c2 & 0xc0) == 0x80) {
      rc_uint c3 = (rc_uint) ((unsigned char) code[2]);
      if ((c3 & 0xc0) == 0x80) {
        rc_uint c4 = (rc_uint) ((unsigned char) code[3]);
        if ((c4 & 0xc0) == 0x80) {
          rc_uint c5 = (rc_uint) ((unsigned char) code[4]);
          if ((c5 & 0xc0) == 0x80) {
            rc_uint c6 = (rc_uint) ((unsigned char) code[5]);
            if ((c6 & 0xc0) == 0x80) {
              *out = ((c & 0x7) << 30) | ((c2 & 0x3f) << 24) | ((c3 & 0x3f) << 18) | ((c4 & 0x3f) << 12) | ((c5 & 0x3f) << 6) | (c6 & 0x3f);
              code += 6;
            }
          }
        }
      }
    }
  }
  *out &= 0xffff;
  return code;
}
