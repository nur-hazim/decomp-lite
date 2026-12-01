void sub_112c(float *m, float *v, float *r)
{
 int i, j;

 for (i = 0; i < 4; i++) {
  for (j = 0; j < 4; j++) {
   r[i] += m[i * 4 + j] * v[j * 4 + i];
  }
 }
}
