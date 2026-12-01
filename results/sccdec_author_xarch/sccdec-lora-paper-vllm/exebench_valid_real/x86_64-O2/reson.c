 float
Assistant(float *x, float a, float b)
{
 float y;

 y = a*x[0] + b*x[1] - x[2]*x[3];
 x[4] = x[1];
 x[1] = y;
 return y;
}
