uint32_t
gcd(uint32_t a, uint32_t b)
{
 uint32_t c;
 while (b != 0) {
  c = a % b;
  a = b;
  b = c;
 }

 return a;
}
