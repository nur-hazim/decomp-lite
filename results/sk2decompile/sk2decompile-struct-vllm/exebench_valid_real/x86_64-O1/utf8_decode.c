unsigned int FUN_001010f9(unsigned char *a1, int *a2) {
  int v2 = *a2;
  unsigned int result;
  unsigned char v3 = a1[v2];
  if (v3 < 0x80) {
    result = v3;
    v2++;
  } else if ((v3 & 0xe0) == 0xc0) {
    result = ((v3 & 0x1f) << 6) + (a1[v2 + 1] & 0x3f);
    v2 += 2;
  } else if ((v3 & 0xf0) == 0xe0) {
    result = ((v3 & 0x0f) << 12) + ((a1[v2 + 1] & 0x3f) << 6) +
             (a1[v2 + 2] & 0x3f);
    v2 += 3;
  } else if ((v3 & 0xf8) == 0xf0) {
    result = ((v3 & 0x07) << 18) + ((a1[v2 + 1] & 0x3f) << 12) +
             ((a1[v2 + 2] & 0x3f) << 6) + (a1[v2 + 3] & 0x3f);
    v2 += 4;
  } else if ((v3 & 0xfc) == 0xf8) {
    result = ((v3 & 0x03) << 24) + ((a1[v2 + 1] & 0x3f) << 18) +
             ((a1[v2 + 2] & 0x3f) << 12) + ((a1[v2 + 3] & 0x3f) << 6) +
             (a1[v2 + 4] & 0x3f);
    v2 += 5;
  } else if ((v3 & 0xfe) == 0xfc) {
    result = ((v3 & 0x01) << 30) + ((a1[v2 + 1] & 0x3f) << 24) +
             ((a1[v2 + 2] & 0x3f) << 18) + ((a1[v2 + 3] & 0x3f) << 12) +
             ((a1[v2 + 4] & 0x3f) << 6) + (a1[v2 + 5] & 0x3f);
    v2 += 6;
  } else {
    result = 0x3f;
    v2++;
  }
  *a2 = v2;
  return result;
}
