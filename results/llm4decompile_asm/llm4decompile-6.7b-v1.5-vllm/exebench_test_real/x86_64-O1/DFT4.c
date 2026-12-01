void sub_10f9(float *x)
{
 float tmp1, tmp2, tmp3, tmp4;
 tmp1 = x[0] + x[1];
 tmp2 = x[0] - x[1];
 tmp3 = x[2] + x[3];
 tmp4 = x[2] - x[3];
 x[0] = tmp1 + tmp3;
 x[1] = tmp1 - tmp3;
 x[2] = tmp2 + tmp4;
 x[3] = tmp2 - tmp4;
}
