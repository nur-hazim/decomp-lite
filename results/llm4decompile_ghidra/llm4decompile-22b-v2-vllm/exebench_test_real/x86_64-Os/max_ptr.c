void FUN_001010f9(int *a, int *b)
{
 int t;
 if (*a > *b) {
  t = *b;
  *b = *a;
  *a = t;
 }
}
