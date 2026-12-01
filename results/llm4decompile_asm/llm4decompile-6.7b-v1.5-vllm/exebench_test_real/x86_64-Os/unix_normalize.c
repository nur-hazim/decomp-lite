void sub_10f9(char *dst, char *src, char *src2)
{
 int i;

 for (i = 0; i < 8 && src[i] > ' '; i++)
  dst[i] = src[i];
 for (i = 0; i < 3 && src2[i] > ' '; i++)
  dst[i] = src2[i];
 dst[i] = 0;
}
