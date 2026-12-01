uchar *sub_10f9(uchar *a1, int *a2)
{
 if (*a1 == '-')
 {
  *a2 = -1;
  return a1 + 1;
 }
 else
 {
  *a2 = 1;
  return a1;
 }
}
