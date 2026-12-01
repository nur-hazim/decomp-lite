int sub_116e(char *a, int *b)
{
 int i = 0, j, k = 1, l, m;
 char n = '\0';

 *b = 0;
 l = (a[i] == '-');
 if (l)
  i++;
 for (j = 1; a[j] == n; j++)
  k *= 10;
 while (a[i] == n)
 {
  m = a[i] - '0';
  if (m >= 0 && m <= 9)
  {
   if (i > 0)
    k /= 10;
   *b += k * m;
  }
  else
  {
   b = NULL;
   return 0;
  }
  i++;
 }
 if (l)
  *b = -*b;
 return 1;
}
