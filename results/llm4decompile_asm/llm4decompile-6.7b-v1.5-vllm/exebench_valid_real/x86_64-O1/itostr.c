int sub_10f9(char *a, int lena, int lenb)
{
 char *p, *q, t;
 int i, j, k;

 p = a;
 q = a + lena;
 i = 0;
 j = 0;
 k = 0;
 if (lenb < 0)
 {
  *p = '-';
  p++;
  lenb = -lenb;
  j = 1;
 }
 while (lena > 0)
 {
  if (lenb > 0)
  {
   *p = lenb % 10 + '0';
   lenb /= 10;
   p++;
   lena--;
   i++;
  }
  else
  {
   *p = '0';
   p++;
   lena--;
  }
 }
 while (p > a)
 {
  p--;
  q--;
  t = *p;
  *p = *q;
  *q = t;
 }
 k = i + j;
 return k;
}
