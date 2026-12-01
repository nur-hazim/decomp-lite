long FUN_001010f9(long x)
{
 long j, max_j;

 if (x % 2 == 0) {
  max_j = 2;
 } else {
  max_j = -1;
 }

 while (x % 2 == 0) {
  x /= 2;
 }

 for (j = 3; j * j <= x; j += 2) {
  while (x % j == 0) {
   max_j = j;
   x /= j;
  }
 }

 if (x > 1) {
  return x;
 }

 return max_j;
}
