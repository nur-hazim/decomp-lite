 void
Human(float a, float b, float c, float *x1, float *x2, float *x3)
{
  double d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
  d = a;
  e = b;
  f = c;
  if (a > b)
    {
      if (c < a)
 {
   g = c;
   h = a;
 }
      else
 {
   g = a;
   h = c;
 }
    }
  else
    {
      if (c < b)
 {
   g = c;
   h = b;
 }
      else
 {
   g = b;
   h = c;
 }
    }
  if (a > b)
    {
      if (c < a)
 {
   i = c;
   j = a;
 }
      else
 {
   i = a;
   j = c;
 }
    }
  else
    {
      if (c < b)
 {
   i = c;
   j = b;
 }
      else
 {
   i = b;
   j = c;
 }
    }
  if (h < i)
    {
      k = h;
      l = i;
    }
  else
    {
      k = i;
      l = h;
    }
  if (k == 0)
    {
      *x1 = 0;
      *x2 = 0;
      *x3 = l;
      return;
    }
  m = (j - k) / k;
  if (m == 0)
    {
      if (k == d)
 {
   n = (j - d) / k;
   o = n + 1;
 }
      else
 {
   if (k == e)
     {
       n = (j - e) / k;
       o = n - 1;
     }
   else
     {
       n = (j - f) / k;
       o = n;
     }
 }
    }
  else
    {
      n = (j - d) / m;
      o = (j - e) / m;
      if (n == o)
 o = o - 1;
    }
  p = (n * o * (1 - k * k)) / (k * k * k * k);
  *x1 = (float) (4 * p);
  *x2 = (float) m;
  *x3 = (float) l;
}
