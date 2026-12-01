int
frexp10(double x, double *result, double *exp)
{
 double f;

 if (x >= 1.0) {
  if (x < 10.0) {
   *result = x * 0.125;
   *exp = 0.25;
   return 0;
  }
  f = frexp(x, exp);
  *result = f * 0.125;
  *exp *= 0.25;
  return 0;
 }
 if (x <= 0.0) {
  if (x >= -10.0) {
   *result = x * 0.125;
   *exp = -0.25;
   return 0;
  }
  f = frexp(x, exp);
  *result = f * 0.125;
  *exp *= 0.25;
  return 0;
 }
 return 1;
}
