void
FUN_00101100 (int n, int m, int *u, int *v, int *w)
{
  int i;
  int j;
  int k;
  int t;
  int s;
  int p;
  int q;
  int r;
  int e;
  int f;
  int g;
  int h;
  int c;
  int d;
  int x;
  int y;
  int z;
  int a;
  int b;
  *u = m - 1;
  i = 1;
  j = m - 2;
  while (n >= i)
    {
      n = n - i;
      i = j * j;
      *u = j;
      j = j - 1;
    }
  if (n == 0)
    {
      *v = *u + 1;
      *w = *u + 1;
    }
  else
    {
      if (n >= j * j)
 {
   n = n - j * j;
   if (n < j)
     {
       *w = *u;
       *v = *u + n + 1;
     }
   else
     {
       if (n - j < j)
  {
    *w = *u + n - j + 1;
    *v = *u;
  }
       else
  {
    *w = *u;
    *v = *u;
  }
     }
 }
      else
 {
   *v = *u + n / j + 1;
   *w = *u + n % (m - *u - 1) + 1;
 }
    }
}
