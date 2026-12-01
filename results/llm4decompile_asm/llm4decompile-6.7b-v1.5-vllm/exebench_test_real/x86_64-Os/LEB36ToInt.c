void sub_112c(unsigned char *src, int *dst) {
 int i, j, k, l;

 i = 0;
 j = 1;
 k = 0;
 while (*src) {
  l = *src;
  if (l > 64) {
   l &= 0x1F;
   l += 9;
  } else {
   l &= 0x0F;
  }
  k += l * j;
  j *= 36;
  src++;
 }
 *dst = k;
}
