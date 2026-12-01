int sub_1160(float *a, int n, float x)
{
 int k, l, m;
 float y;

 k = 0;
 if (n == 1) {
  if (x == a[0])
   return (0);
  else
   return (-1);
 }
 if (a[0] < a[1])
  l = 0;
 else
  l = 1;
 m = n + 1;
 while (m > 1) {
  k = (k + m) >> 1;
  if (x < a[k])
   m = k;
  else if (x == a[k]) {
   while (x == a[k]) {
    k--;
   }
   return (k + 1);
  } else
   k++;
 }
 if (l == 0) {
  if (x < a[0])
   return (-1);
  else
   return (0);
 } else {
  if (x > a[0])
   return (-1);
  else
   return (0);
 }
}
