uchar sub_10f9(uchar *buffer, uchar value) {
 uchar i;
 uchar result = 0;
 for (i = 0; i < 8; i++) {
  result = (result << 1) | ((value & 1) ? 0xFF : 0x00);
  value >>= 1;
  buffer[7 - i] = result;
 }
 return result;
}
