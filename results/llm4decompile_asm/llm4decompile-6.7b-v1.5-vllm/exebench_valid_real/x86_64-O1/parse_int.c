int sub_112e(char *a, int *b)
{
 int i, j, k;

 *b = 0;
 i = 0;
 j = 1;
 k = (a[0] == '-');
 while (a[i])
 {
  if (a[i] >= '0' && a[i] <= '9')
  {
   if (i > 0)
    j /= 10;
   *b += (a[i] - '0') * j;
  }
  else
   return 0;
  i++;
 }
 if (k)
  *b = -*b;
 return 1;
}
