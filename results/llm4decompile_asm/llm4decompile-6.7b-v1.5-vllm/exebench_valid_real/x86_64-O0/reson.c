float sub_10f9(float a1, float *a2)
{
 float v1; // xmm1
 float v2; // xmm2

 v1 = a1 * a2[0] + a2[1] * a2[3] - a2[2] * a2[4];
 a2[4] = a2[3];
 a2[3] = v1;
 return v1;
}
