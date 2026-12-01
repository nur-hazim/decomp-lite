int sub_1119(double *x, double *y, double *z, int n, int m, double *u, double *v, double *w, double *a, double *b, double *c, double *d, double *e, double *f, double *g, double *h, double *i, double *j, double *k, double *l, double *p, double *q, double *r, double *s, double *t, double *u1, double *v1, double *w1, double *a1, double *b1, double *c1, double *d1, double *e1, double *f1, double *g1, double *h1, double *i1, double *j1, double *k1, double *l1, double *p1, double *q1, double *r1, double *s1, double *t1, double *u2, double *v2, double *w2, double *a2, double *b2, double *c2, double *d2, double *e2, double *f2, double *g2, double *h2, double *i2, double *j2, double *k2, double *l2, double *p2, double *q2, double *r2, double *s2, double *t2, double *u3, double *v3, double *w3, double *a3, double *b3, double *c3, double *d3, double *e3, double *f3, double *g3, double *h3, double *i3, double *j3, double *k3, double *l3, double *p3, double *q3, double *r3, double *s3, double *t3, double *u4, double *v4, double *w4, double *a4, double *b4, double *c4, double *d4, double *e4, double *f4, double *g4, double *h4, double *i4, double *j4, double *k4, double *l4, double *p4, double *q4, double *r4, double *s4, double *t4, double *u5, double *v5, double *w5, double *a5, double *b5, double *c5, double *d5, double *e5, double *f5, double *g5, double *h5, double *i5, double *j5, double *k5, double *l5, double *p5, double *q5, double *r5, double *s5, double *t5, double *u6, double *v6, double *w6, double *a6, double *b6, double *c6, double *d6, double *e6, double *f6, double *g6, double *h6, double *i6, double *j6, double *k6, double *l6, double *p6, double *q6, double double_1000)
{
 int i;
 double d1000;

 if(n > 2000)
  return 1;

 if(m == 2)
 {
  v[0] = 0.0;
  for(i = 2; i <= n; i++)
  {
   d1000 = (x[i] - x[i - 1]) / (x[i + 1] - x[i - 1]);
   v[i - 1] = (d1000 - 1.0) / (d1000 + 1.0);
   u[i - 1] = (y[i] - y[i - 1]) / (x[i + 1] - x[i - 1]) - (y[i + 1] - y[i - 1]) / (x[i + 1] - x[i - 1]) - v[i - 1] * (1.0 / (d1000 + 1.0));
  }
 }
 else
 {
  for(i = m; i >= 3; i--)
  {
   d1000 = (x[i] - x[i - 2]) / (x[i] - x[i - 1]);
   v[i - 1] = (d1000 - 1.0) / (d1000 + 1.0);
   u[i - 1] = (y[i] - y[i - 1]) / (x[i] - x[i - 1]) - (y[i - 1] - y[i - 2]) / (x[i] - x[i - 2]) - v[i - 1] * (1.0 / (d1000 + 1.0));
  }
 }

 v[n - 1] = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]) - (y[n] - y[n - 1]) / (x[n] - x[n - 1]) * (1.0 / (1.0 / (x[n] - x[n - 1]) - 1.0 / (x[n - 1] - x[n - 2])));

 for(i = n - 1; i >= 1; i--)
 {
  v[i - 1] = (u[i] - v[i] * v[i + 1]) / (1.0 + v[i] * v[i + 1]);
  u[i - 1] = u[i - 1] - v[i - 1] * v[i];
 }

 return 0;
}
