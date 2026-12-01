uchar sub_10f9(uchar *buf, uchar *buf_end, uint32 *val) {
  uchar i;
  *val = 0;
 for (i = 0; buf < buf_end && *buf < 0x80; i++, buf++)
  *val += (*buf & 0x7f) << (i * 7);
 if (buf == buf_end)
  return 0;
 *val += (*buf & 0x7f) << (i * 7);
 return i + 1;
}
