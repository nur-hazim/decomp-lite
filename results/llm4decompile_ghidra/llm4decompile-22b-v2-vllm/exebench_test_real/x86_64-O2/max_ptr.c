void FUN_00101100(int *a, int *b)
{
 int t;
 if (*a > *b) {
  t = *a;
  *a = *b;
  *b = t;
 }
}
