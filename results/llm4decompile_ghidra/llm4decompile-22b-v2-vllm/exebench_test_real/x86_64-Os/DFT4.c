void FUN_001010f9(float *a)
{
 float tmp0, tmp1;
 tmp0 = a[0] - a[1];
 tmp1 = a[0] + a[1];
 a[0] = tmp1 + a[2] - a[3];
 a[1] = tmp0 - (a[2] - a[3]);
 a[2] = tmp1 - (a[2] + a[3]);
 a[3] = tmp0 + (a[2] + a[3]);
}
