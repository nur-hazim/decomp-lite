 char *sub_10f9(char *a1, int *a2) {
  if ((((unsigned char)a1[0] & 0xe0) == 0xc0) && ((unsigned char)a1[1] & 0xc0) == 0x80) {
    *a2 = ((((unsigned char)a1[0] & 0x1f) << 6) | (unsigned char)a1[1] & 0x3f);
    return a1 + 2;
  }
  if ((((unsigned char)a1[0] & 0xf0) == 0xe0) && ((unsigned char)a1[1] & 0xc0) == 0x80 && ((unsigned char)a1[2] & 0xc0) == 0x80) {
    *a2 = ((((unsigned char)a1[0] & 0x0f) << 12) | ((unsigned char)a1[1] & 0x3f) << 6 | (unsigned char)a1[2] & 0x3f);
    return a1 + 3;
  }
  if ((((unsigned char)a1[0] & 0xf8) == 0xf0) && ((unsigned char)a1[1] & 0xc0) == 0x80 && ((unsigned char)a1[2] & 0xc0) == 0x80 && ((unsigned char)a1[3] & 0xc0) == 0x80) {
    *a2 = ((((unsigned char)a1[0] & 0x07) << 18) | ((unsigned char)a1[1] & 0x3f) << 12 | ((unsigned char)a1[2] & 0x3f) << 6 | (unsigned char)a1[3] & 0x3f);
    return a1 + 4;
  }
  if ((((unsigned char)a1[0] & 0xfc) == 0xf8) && ((unsigned char)a1[1] & 0xc0) == 0x80 && ((unsigned char)a1[2] & 0xc0) == 0x80 && ((unsigned char)a1[3] & 0xc0) == 0x80 && ((unsigned char)a1[4] & 0xc0) == 0x80) {
    *a2 = ((((unsigned char)a1[0] & 0x03) << 24) | ((unsigned char)a1[1] & 0x3f) << 18 | ((unsigned char)a1[2] & 0x3f) << 12 | ((unsigned char)a1[3] & 0x3f) << 6 | (unsigned char)a1[4] & 0x3f);
    return a1 + 5;
  }
  if ((((unsigned char)a1[0] & 0xfe) == 0xfc) && ((unsigned char)a1[1] & 0xc0) == 0x80 && ((unsigned char)a1[2] & 0xc0) == 0x80 && ((unsigned char)a1[3] & 0xc0) == 0x80 && ((unsigned char)a1[4] & 0xc0) == 0x80 && ((unsigned char)a1[5] & 0xc0) == 0x80) {
    *a2 = ((((unsigned char)a1[0] & 0x01) << 26) | ((unsigned char)a1[1] & 0x3f) << 22 | ((unsigned char)a1[2] & 0x3f) << 16 | ((unsigned char)a1[3] & 0x3f) << 10 | ((unsigned char)a1[4] & 0x3f) << 4 | (unsigned char)a1[5] & 0x3f);
    return a1 + 4;
  }
  *a2 = (unsigned char)a1[0];
  return a1 + 1;
}
