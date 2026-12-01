void
FUN_0010112c (float * p0, int * p1, int * p2, int * p3, float * p4, int * p5, int * p6, int * p7)
{
  int i;
  int j;
  int k;
  int l;
  int m;
  int n;
  int o;
  int p;
  int q;
  int r;
  int s;
  int t;
  int u;
  int v;
  int w;
  int x;
  int y;
  int z;
  int a;
  int b;
  int c;
  int d;
  int e;
  int f;
  int g;
  int h;
  int i0;
  int j0;
  int k0;
  int l0;
  int m0;
  int n0;
  int o0;
  int p00;
  int q0;
  int r0;
  int s0;
  int t0;
  int u0;
  int v0;
  int w0;
  int x0;
  int y0;
  int z0;
  int a0;
  int b0;
  int c0;
  int d0;
  int e0;
  int f0;
  int g0;
  int h0;
  int i1;
  int j1;
  int k1;
  int l1;
  int m1;
  int n1;
  int o1;
  int p10;
  int q1;
  int r1;
  int s1;
  int t1;
  int u1;
  int v1;
  int w1;
  int x1;
  int y1;
  int z1;
  int a1;
  int b1;
  int c1;
  int d1;
  int e1;
  int f1;
  int g1;
  int h1;
  int i2;
  int j2;
  int k2;
  int l2;
  int m2;
  int n2;
 int FUN_0010112c (float * p0, int * p1, int * p2, int * p3, float * p4, int * p5, int * p6, int * p7)
{
  int i;
  int j;
  int k;
  int l;
  int m;
  int n;
  int o;
  int p;
  int q;
  int r;
  int s;
  int t;
  int u;
  int v;
  int w;
  int x;
  int y;
  int z;
  int a;
  int b;
  int c;
  int d;
  int e;
  int f;
  int g;
  int h;
  int i0;
  int j0;
  int k0;
  int l0;
  int m0;
  int n0;
  int o0;
  int p00;
  int q0;
  int r0;
  int s0;
  int t0;
  int u0;
  int v0;
  int w0;
  int x0;
  int y0;
  int z0;
  int a0;
  int b0;
  int c0;
  int d0;
  int e0;
  int f0;
  int g0;
  int h0;
  int i1;
  int j1;
  int k1;
  int l1;
  int m1;
  int n1;
  int o1;
  int p10;
  int q1;
  int r1;
  int s1;
  int t1;
  int u1;
  int v1;
  int w1;
  int x1;
  int y1;
  int z1;
  int a1;
  int b1;
  int c1;
  int d1;
  int e1;
  int f1;
  int g1;
  int h1;
  int i2;
  int j2;
  int k2;
  int l2;
  int m2;
  int n2;

  *p1 = 0;
  *p5 = 0;
  *p4 = 0;
  *p2 = 0;
  *p3 = 0;
  for (i = 0; i < 24; i++)
    {
      if (p0[i] > 0)
 {
   *p1 = *p1 + 1;
   if (p0[i] > *p4)
     {
       *p4 = p0[i];
       *p5 = i;
     }
 }
    }
  j = 0;
  for (i = 0; i < 24; i++)
    {
      p7[i] = 0;
      if (p0[i] > 0)
 {
   p7[i] = 1;
   j = j + 1;
 }
      else
 {
   if (j > *p2)
     {
       *p2 = j;
       *p3 = i - j;
       j = 0;
     }
 }
    }
  if (j > *p2)
    {
      *p2 = j;
      *p3 = 24 - j;
    }
}
