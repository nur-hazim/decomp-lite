long *sub_1139(long x, long y)
{
 long i;
 long j;
 long k;
 long *v;

 i = 0;
 v = (long *)malloc(16 * sizeof(long));
 while (x != 1) {
  if (x % 2 == 0) {
   x /= 2;
  } else {
   if (i == 16) {
    v = (long *)realloc(v, (i + 1) * 2 * sizeof(long));
   }
   v[i] = x;
   i++;
   x = 3 * x + 1;
  }
 }
 v = (long *)realloc(v, (i + 1) * sizeof(long));
 v[i] = 1;
 for (j = 1; j < i; j++) {
  k = j;
  while (k > 0 && v[k] > v[k - 1]) {
   k--;
  }
  if (k != j) {
   y = v[k];
   v[k] = v[j];
   while (k + 1 < j) {
    k++;
    v[k] = v[k - 1];
   }
   v[k] = y;
  }
 }
 return v;
}
