void
vec_scale(float *v, float s)
{
 int i;
 for (i = 0; i < 4; i++)
  v[i] *= s;
}
