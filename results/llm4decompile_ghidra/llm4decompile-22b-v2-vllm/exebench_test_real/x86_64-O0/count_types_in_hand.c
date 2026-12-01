void FUN_0010116e(int *ints, int *ret)
{
 int i, j;
 *ret = 0;
 for (j = 0; j < 5; j++) {
  for (i = 0; i < j; i++) {
   if (ints[j * 2 + 1] == ints[i * 2 + 1])
    break;
  }
  if (i == j)
   *ret += 1;
 }
}
