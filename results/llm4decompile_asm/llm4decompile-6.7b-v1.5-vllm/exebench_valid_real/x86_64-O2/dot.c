void
vec_dot(const float *a, const float *b, float *c)
{
 int i;

 *c = 0.0f;
 for (i = 0; i < 4; i++)
  *c += a[i] * b[i];
}
