long long FUN_001010f9(long long x)
{
 long long i, n, p, m;
 i = 1;
 n = 1;
 p = 0;
 while (p < x) {
  m = n + i;
  i = n;
  n = m;
  if (n > 1) {
   if (n == 2 || n == 3) {
    p++;
   } else if (n % 2 != 0 && n % 3 != 0) {
    if (n < 25) {
     p++;
    } else if (n % 5 != 0 && n % 7 != 0) {
     for (long long z = 5; z < n; z += 6) {
      if (z * z - n == 0) {
       break;
      } else if (z * z > n) {
       if (n % z != 0) {
        z++;
        if (n % z != 0) {
         p++;
         break;
        }
       } else {
        break;
       }
      }
     }
    }
   }
  }
 }
 return n;
}
