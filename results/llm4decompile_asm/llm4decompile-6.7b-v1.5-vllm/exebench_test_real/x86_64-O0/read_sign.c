char *sub_10f9(char *a0, int *a1)
{
 if (*a0 == '-')
 {
  *a1 = -1;
  return a0 + 1;
 }
 else
 {
  *a1 = 1;
  return a0;
 }
}
