unsigned long long
modpow(unsigned long long base, unsigned long long exp, unsigned long long mod)
{
 unsigned long long result = 1;

 if (base < 0 || mod <= 1)
  return 0;






 base %= mod;
 for (; exp > 0; exp >>= 1) {
  if ((exp & 1) == 1) {
   result *= base;
   result %= mod;
  }
  base *= base;
  base %= mod;
 }
 return result;
}
