ull sub_10f9(ull a, ull b) {
 ull i = 2;
 ull gcd = 1;
 ull lcm = a * b;
 while (1) {
  if (a == 1 || b == 1) {
   break;
  }
  if (a % i == 0 && b % i == 0) {
   a /= i;
   b /= i;
   gcd *= i;
  } else {
   i++;
  }
 }
 return gcd;
}
