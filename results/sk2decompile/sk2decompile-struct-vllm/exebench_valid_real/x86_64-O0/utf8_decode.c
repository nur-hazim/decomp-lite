unsigned int FUN_001010f9(unsigned char *a1, int *a2) {
  unsigned int result;
  int v2;
  v2 = *a2;
  if (a1[v2] < 0x80) {
    result = a1[v2];
    v2++;
  } else if ((a1[v2] & 0xe0) == 0xc0) {
    result = (a1[v2] & 0x1f) << 6;
    result += a1[v2 + 1] & 0x3f;
    v2 += 2;
  } else if ((a1[v2] & 0xf0) == 0xe0) {
    result = (a1[v2] & 0x0f) << 12;
    result += (a1[v2 + 1] & 0x3f) << 6;
    result += a1[v2 + 2] & 0x3f;
    v2 += 3;
  } else if ((a1[v2] & 0xf8) == 0xf0) {
    result = (a1[v2] & 0x07) << 18;
    result += (a1[v2 + 1] & 0x3f) << 12;
    result += (a1[v2 + 2] & 0x3f) << 6;
    result += a1[v2 + 3] & 0x3f;
    v2 += 4;
  } else if ((a1[v2] & 0xfc) == 0xf8) {
    result = (a1[v2] & 0x03) << 24;
    result += (a1[v2 + 1] & 0x3f) << 18;
    result += (a1[v2 + 2] & 0x3f) << 12;
    result += (a1[v2 + 3] & 0x3f) << 6;
    result += a1[v2 + 4] & 0x3f;
    v2 += 5;
  } else if ((a1[v2] & 0xfe) == 0xfc) {
    result = (a1[v2] & 0x01) << 30;
    result += (a1[v2 + 1] & 0x3f) << 24;
    result += (a1[v2 + 2] & 0x3f) << 18;
    result += (a1[v2 + 3] & 0x3f) << 12;
    result += (a1[v2 + 4] & 0x3f) << 6;
    result += a1[v2 + 5] & 0x3f;
    v2 += 6;
  } else {
    result = 0x3f;
    v2++;
  }
  *a2 = v2;
  return result;
}
