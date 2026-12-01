int
factor(int n, int f[])
{
 int i;

 f[0] = f[1] = f[2] = 0;
 for (i = 0; n % 2 == 0; i++) {
  n /= 2;
  if (n == 1) {
   f[0] = i + 1;
   return (1);
  }
 }
 f[0] = i;
 for (i = 0; n % 3 == 0; i++) {
  n /= 3;
  if (n == 1) {
   f[1] = i + 1;
   return (1);
  }
 }
 f[1] = i;
 for (i = 0; n % 5 == 0; i++) {
  n /= 5;
  if (n == 1) {
   f[2] = i + 1;
   return (1);
  }
 }
 f[2] = i;
 return (n != 1);
}
