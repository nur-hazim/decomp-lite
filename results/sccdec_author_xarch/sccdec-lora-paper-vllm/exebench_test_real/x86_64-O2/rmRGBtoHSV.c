 void
Human(float a, float b, float c, float *x1, float *x2, float *x3)
{
  double d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t;
  d = a;
  e = b;
  f = c;
  if (d > e)
    {
      if (d > f)
 {
   if (e > f)
     {
       g = d;
       h = e;
       i = f;
     }
   else
     {
       g = d;
       h = f;
       i = e;
     }
 }
      else
 {
   g = f;
   h = d;
   i = e;
 }
    }
  else
    {
      if (e > f)
 {
   if (d > f)
     {
       g = e;
       h = d;
       i = f;
     }
   else
     {
       g = f;
       h = e;
       i = d;
     }
 }
      else
 {
   g = f;
   h = e;
   i = d;
 }
    }
  if (g == 0.0)
    {
      *x1 = 0.0;
      *x2 = 0.0;
      *x3 = i;
    }
  else
    {
      j = (h - i) / g;
      k = i / g;
      l = (h * h - 4.0 * i) / (4.0 * g);
      m = j * j / 4.0 + l;
      n = j / 2.0;
      if (m < 0.0)
 {
   *x1 = 0.0;
   *x2 = 0.0;
   *x3 = i;
 }
      else
 {
   o = sqrt(m);
   if (j == 0.0)
     {
       if (l == 0.0)
  {
    *x1 = -n;
    *x2 = -n;
    *x3 = i;
  }
       else
  {
    *x1 = -n + o;
    *x2 = -n - o;
    *x3 = i;
  }
     }
   else
     {
       if (l == 0.0)
  {
    *x1 = -n + o;
    *x2 = -n;
    *x3 = i;
  }
       else
  {
    p = (-n + o) / 2.0;
    q = (-n - o) / 2.0;
    if (p == q)
      {
        *x1 = p;
        *x2 = q;
        *x3 = i;
      }
    else
      {
        r = (g - h) / (2.0 * j);
        s = (g - i) / (2.0 * j);
        if (r == s)
   {
     t = r - k;
   }
        else
   {
     t = (r - k) / (r - s);
   }
        if (t < 0.0)
   {
     t = -t;
   }
        *x1 = t;
        *x2 = p;
        *x3 = q;
      }
   }
     }
   }
 }
}
