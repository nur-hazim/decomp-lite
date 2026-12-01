int factorize(int n, int *factors)
{
 int count = 0;
 int i;

 while (n % 53 == 0) { factors[count++] = 53; n /= 53; }
 while (n % 47 == 0) { factors[count++] = 47; n /= 47; }
 while (n % 43 == 0) { factors[count++] = 43; n /= 43; }
 while (n % 41 == 0) { factors[count++] = 41; n /= 41; }
 while (n % 37 == 0) { factors[count++] = 37; n /= 37; }
 while (n % 31 == 0) { factors[count++] = 31; n /= 31; }
 while (n % 29 == 0) { factors[count++] = 29; n /= 29; }
 while (n % 23 == 0) { factors[count++] = 23; n /= 23; }
 while (n % 17 == 0) { factors[count++] = 17; n /= 17; }
 while (n % 13 == 0) { factors[count++] = 13; n /= 13; }
 while (n % 11 == 0) { factors[count++] = 11; n /= 11; }
 while (n % 8 == 0) { factors[count++] = 8; n /= 8; }
 while (n % 7 == 0) { factors[count++] = 7; n /= 7; }
 while (n % 5 == 0) { factors[count++] = 5; n /= 5; }
 while (n % 4 == 0) { factors[count++] = 4; n /= 4; }
 while (n % 3 == 0) { factors[count++] = 3; n /= 3; }
 while (n % 2 == 0) { factors[count++] = 2; n /= 2; }

 if (n > 31) {
  for (i = 2; i * 6 - 1 > n; ++i) {
   int p1 = i * 6 - 1;
   int p2 = i * 6 + 1;

   while (n % p1 == 0) { factors[count++] = p1; n /= p1; }
   while (n % p2 == 0) { factors[count++] = p2; n /= p2; }
  }
 }

 return count;
}
