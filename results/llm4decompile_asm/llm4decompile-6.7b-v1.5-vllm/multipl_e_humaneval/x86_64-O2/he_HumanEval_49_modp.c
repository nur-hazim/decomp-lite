size_t
mod_power(size_t a, size_t b)
{
 size_t r = 1;
 size_t x = a;
 size_t y = b;

 if (a >= b)
  return 0;
 if (b < 2)
  return 1;

 y = b % 2;
 while (x) {
  if (x & 1) {
   r = (r * y) % b;
  }
  x >>= 1;
  y = (y * y) % b;
 }
 return r;
}
