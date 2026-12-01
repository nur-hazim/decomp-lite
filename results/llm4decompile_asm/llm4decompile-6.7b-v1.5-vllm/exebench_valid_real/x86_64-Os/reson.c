void sub_10f9(float *x, float a)
{
 float tmp;
 tmp = x[0] * a + x[1] * x[2] - x[3] * x[4];
 x[4] = x[2];
 x[2] = tmp;
}
