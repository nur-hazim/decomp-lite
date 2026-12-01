int sub_10f9(byte *src, byte *src_end, int *dst)
{
 int i;

 *dst = 0;
 for (i = 0; src < src_end; i++) {
  if (*src & 0x80) {
   *dst += (*src & 0x7f) << (i * 7);
  } else {
   *dst += *src << (i * 7);
   break;
  }
  src++;
 }
 return i;
}
