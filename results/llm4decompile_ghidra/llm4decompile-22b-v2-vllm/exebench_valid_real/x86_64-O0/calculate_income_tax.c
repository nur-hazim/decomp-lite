int
FUN_001010f9(double p1, double *p2, double *p3)
{
 if (p1 >= 0.0 && p1 <= 0.001) {
  *p3 = 1.0;
 } else if (p1 > 0.001 && p1 <= 0.01) {
  *p3 = 0.1;
 } else if (p1 > 0.01) {
  *p3 = 0.01;
 } else {
  return 1;
 }
 *p2 = *p3 * p1;
 return 0;
}
