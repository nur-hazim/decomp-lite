int FUN_0010112c(int32_t *a, int32_t *b, int32_t *c, int32_t *d, int32_t *e)
{
 if (1 == *b) {
  *a = *d;
  return 1;
 }
 if (*b > *c) {
  *a = *d;
  *c = *b;
  e[*b - 2] = *d;
  return 1;
 }
 if (*b > 1) {
  *a = e[*b - 2];
 }
 return 0;
}
