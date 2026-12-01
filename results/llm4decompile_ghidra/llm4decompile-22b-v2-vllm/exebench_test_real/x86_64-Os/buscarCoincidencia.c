int
FUN_0010112c (unsigned char * const p,
       unsigned char * const q, int * const r)
{
  int s = 0;
  int t = 0;
  int u;
  int v;
  for (u = 0; u < 8192; u++)
    {
      for (v = 0; v < 15 && s < 15; v++)
 {
   if (p[u + v] != q[v])
     {
       break;
     }
   s++;
   if (s > t)
     {
       t = s;
       *r = u;
     }
 }
      if (s == 15)
 {
   return s;
 }
      s = 0;
    }
  return t;
}
