uchar sub_112e (uchar a, uchar *b) {
 uchar i;
 for (i = 0; i < 8; i++) {
  b[i] = (a & 0x80) >> 7;
  a <<= 1;
 }
 return a;
}
