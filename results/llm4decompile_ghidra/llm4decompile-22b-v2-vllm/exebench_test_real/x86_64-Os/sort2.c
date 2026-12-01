void FUN_0010112c(int *a, int *b)
{
 int t;
 if (*a > *b) {
  t = *b;
  *b = *a;
  *a = t;
 }
}
