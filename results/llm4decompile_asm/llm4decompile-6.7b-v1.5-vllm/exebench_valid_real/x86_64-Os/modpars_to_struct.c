int sub_112c(float *a, int *b, int *c, float *d, float *e)
{
 if (*b == 1) {
  *a = *d;
  return 0;
 }
 if (*b > *c) {
  *a = *d;
  *c = *b;
  e[*b - 1] = *d;
  return 0;
 }
 if (*b < 2) {
  return 0;
 }
 *a = e[*b - 1];
 return 1;
}
