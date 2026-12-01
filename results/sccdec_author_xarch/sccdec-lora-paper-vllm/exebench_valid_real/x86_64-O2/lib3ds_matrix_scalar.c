 void
v3_scale(float s, float v[3])
{
  int i;
  for (i = 0; i < 3; i++)
    v[i] *= s;
}
