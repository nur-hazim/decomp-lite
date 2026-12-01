unsigned long
gcd (unsigned long a, unsigned long b)
{
  unsigned long r;
  unsigned long u, v, x, y;

  if (a < 0)
    return gcd (-a, b);
  if (b < 0)
    return gcd (a, -b);
  if (b <= 1)
    return a;

  u = a;
  v = b;
  x = 1;
  y = 0;
  r = 2;

  while (r != 0)
    {
      if (u % 2 == 0)
 {
   if (v % 2 == 0)
     {
       u = u / 2;
       v = v / 2;
       x = x / 2;
       y = y / 2;
     }
   else
     {
       r = u;
       u = v;
       v = r;
       r = x;
       x = y;
       y = r;
     }
 }
      else
 {
   if (v % 2 == 0)
     {
       u = u / 2;
       x = x / 2;
     }
   else
     {
       u = (u - v) / 2;
       x = (x - y) / 2;
       if (u > v)
  {
    r = u;
    u = v;
    v = r;
    r = x;
    x = y;
    y = r;
  }
     }
 }
    }

  return v;
}
