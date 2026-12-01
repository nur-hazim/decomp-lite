long *sub_1140(long n)
{
 long i;
 long j;
 long k;
 long *v;

 v = (long *)malloc(16 * sizeof(long));
 i = 0;
 while (n != 1) {
  if (n % 2 == 0) {
   n /= 2;
  } else {
   n = 3 * n + 1;
  }
  if (i == 16) {
   v = (long *)realloc(v, 2 * i * sizeof(long));
  }
  v[i] = n;
  i++;
 }
 v[i] = 1;
 for (j = 1; j < i; j++) {
  for (k = j - 1; k >= 0; k--) {
   if (v[k] > v[j]) {
    long tmp = v[k];
    v[k] = v[j];
    v[j] = tmp;
   }
  }
 }
 return v;
}
