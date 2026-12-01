void
FUN_001010f9(uint32_t i, uint32_t n, uint32_t * FUN_0010110c, uint32_t * FUN_00101110, uint32_t * j)
{
 uint32_t k;
 uint32_t l;
 uint32_t m;
 uint32_t o;
 uint32_t p;
 uint32_t q;
 uint32_t r;
 uint32_t s;
 uint32_t t;
 uint32_t u;
 uint32_t v;
 uint32_t w;
 uint32_t x;
 uint32_t y;
 uint32_t z;

 z = i;
 x = n;
 y = n;
 w = n;
 v = n;
 u = n;
 t = n;
 s = n;
 r = n;
 q = n;
 p = n;
 o = n;
 m = n;
 l = n;
 k = n;
 while((((uint32_t)(k * k)) <= z))
 {
  z = (z - (((uint32_t)(k * k))));
  k = (k - 1);
 }
 *FUN_0010110c = k;
 if((((uint32_t)((k - 1) * (k - 1))) <= z))
 {
  z = (z - (((uint32_t)((k - 1) * (k - 1)))));
  if((((uint32_t)(k - 1)) <= z))
  {
   z = (z - (((uint32_t)(k - 1))));
   if((((uint32_t)(k - 1)) <= z))
   {
    *j = k;
    *FUN_00101110 = k;
   }
   else
   {
    *j = ((z + k) - (((uint32_t)(k - 1))));
    *FUN_00101110 = *FUN_0010110c;
   }
  }
  else
  {
   *j = ((z + k) - 1);
   *FUN_00101110 = ((z + k) - 1);
  }
 }
 else
 {
  *FUN_00101110 = ((z / (k - 1)) + k);
  *j = ((z % (n - *FUN_0010110c - 1)) + *FUN_0010110c + 1);
 }
}
