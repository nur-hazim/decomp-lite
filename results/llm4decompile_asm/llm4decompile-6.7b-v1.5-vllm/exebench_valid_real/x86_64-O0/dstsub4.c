void sub_10f9(int i, float *x)
{
 float t1, t2, t3, t4;
 int i1;

 t1 = 0.5f;
 i1 = i >> 1;
 if (i1 == 2) {
  t2 = t1 * 0.5f;
  t3 = t1 * 1.5f;
  t4 = x[3] * t3 - x[1] * t2;
  x[3] = x[3] * t2 + x[1] * t3;
  x[1] = t4;
 }
 x[i1] *= t1;
}
