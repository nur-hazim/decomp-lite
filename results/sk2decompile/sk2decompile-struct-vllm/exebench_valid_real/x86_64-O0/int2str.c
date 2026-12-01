char *_itoa(int value, char *str, int base) {
  static const char digits[] = "0123456789abcdefghijklmnopqrstuv";
  char buf[33];
  char *bp, *sp;
  int i;
  buf[0] = '\0';
  buf[1] = '\0';
  buf[2] = '\0';
  buf[3] = '\0';
  buf[4] = '\0';
  buf[5] = '\0';
  buf[6] = '\0';
  buf[7] = '\0';
  buf[8] = '\0';
  buf[9] = '\0';
  buf[10] = '\0';
  buf[11] = '\0';
  buf[12] = '\0';
  buf[13] = '\0';
  buf[14] = '\0';
  buf[15] = '\0';
  buf[16] = '\0';
  buf[17] = '\0';
  buf[18] = '\0';
  buf[19] = '\0';
  buf[20] = '\0';
  buf[21] = '\0';
  buf[22] = '\0';
  buf[23] = '\0';
  buf[24] = '\0';
  buf[25] = '\0';
  buf[26] = '\0';
  buf[27] = '\0';
  buf[28] = '\0';
  buf[29] = '\0';
  buf[30] = '\0';
  buf[31] = '\0';
  buf[32] = '\0';
  if (base < 2 || base > 36) {
    str[0] = '\0';
  } else {
    i = value;
    bp = buf;
    if (value < 0 && base == 10) i = -i;
    do {
      *bp++ = digits[i % base];
      i /= base;
    } while (i);
    sp = str;
    if (value < 0 && base == 10) *bp++ = '-';
    do {
      bp--;
      if (bp < buf) break;
      *sp++ = *bp;
    } while (*sp);
    *sp = '\0';
  }
  return str;
}
