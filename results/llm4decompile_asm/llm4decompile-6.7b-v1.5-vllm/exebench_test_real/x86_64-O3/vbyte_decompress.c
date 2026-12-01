int
utf8_to_ucs(const char *s, const char *e, unsigned int *pwc)
{
  int c, count;

  *pwc = 0;
  count = 0;
  while (s < e)
    {
      c = (unsigned char) *s;
      if (c < 0x80)
 {
   if (s == e)
     break;
   *pwc += (c & 0x7f) << (count * 7);
   count++;
   break;
 }
      else if (c < 0xc0 || c > 0xfd)
 return 0;
      else if (c < 0xc2 || c == 0xfe || c == 0xff)
 return 0;
      else if (c < 0xe0)
 {
   if (s + 1 >= e)
     return 0;
   *pwc += (c & 0x1f) << (count * 7);
   count++;
   s++;
 }
      else if (c < 0xf0)
 {
   if (s + 2 >= e)
     return 0;
   *pwc += (c & 0x0f) << (count * 7);
   count++;
   s++;
 }
      else
 {
   if (s + 3 >= e)
     return 0;
   *pwc += (c & 0x07) << (count * 7);
   count++;
   s++;
 }
      c = (unsigned char) *s;
      if (c < 0x80 || c > 0xbf)
 return 0;
      *pwc += (c & 0x3f) << (count * 7);
      count++;
      s++;
    }
  return count;
}
