int sub_1160(char *a, int *b)
{
 int i;
 int c;

 *b = 0;
 i = 0;
 c = 1;
 if (a[0] == '-')
  i = 1;
 while (a[i] != 0) {
  c *= 10;
  i++;
 }
 if (a[i] != 0)
  return 0;
 i = 0;
 if (a[0] == '-')
  i = 1;
 while (a[i] != 0) {
  if (a[i] < '0' || a[i] > '9')
   return 0;
  *b += (a[i] - '0') * (c / 10);
  c /= 10;
  i++;
 }
 if (a[0] == '-')
  *b = -*b;
 return 1;
}
