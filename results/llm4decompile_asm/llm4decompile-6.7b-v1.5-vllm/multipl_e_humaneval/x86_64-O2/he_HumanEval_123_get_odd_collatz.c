long *sub_1140(long n)
{
 long i, j, k;
 long *a;

 a = malloc(16 * sizeof(long));
 i = 0;
 while (n != 1) {
  if (i == 16) {
   a = realloc(a, 2 * 16 * sizeof(long));
   i = 16;
  }
  a[i] = n;
  i++;
  if (n % 2 == 0)
   n /= 2;
  else
   n = 3 * n + 1;
 }
 a[i] = 1;
 i++;
 for (j = 1; j < i; j++) {
  for (k = j - 1; k >= 0; k--) {
   if (a[k] > a[j]) {
    long t = a[k];
    a[k] = a[j];
    a[j] = t;
   } else
    break;
  }
 }
 return a;
}
