short sub_116e(float a1, short *a2, float *a3)
{
 int v3 = *a3;
 *a3 += a1;
 if (*a3 >= 1000.0f)
  *a3 -= 1000.0f;
 return a2[v3];
}
