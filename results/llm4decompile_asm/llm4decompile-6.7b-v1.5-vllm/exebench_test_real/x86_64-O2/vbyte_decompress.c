int
decode_utf8(const char *p, const char *end, unsigned int *codep)
{
 int i = 0;
 *codep = 0;
 while (p < end) {
  unsigned char c = *p++;
  if (c < 0x80) {
   *codep += c << (i * 7);
   i++;
  } else if (c < 0xc0) {
   return 0;
  } else {
   *codep += c & 0x7f << (i * 7);
   i++;
  }
 }
 return i;
}
