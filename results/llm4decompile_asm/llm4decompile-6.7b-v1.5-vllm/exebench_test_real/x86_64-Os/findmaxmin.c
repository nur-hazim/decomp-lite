void sub_10f9(int32 arg0, int32 *arg1, int32 *arg2)
{
 int32 i;
 *arg1 = -1;
 *arg2 = 10;
 i = arg0;
 while (i != 0) {
  if (*arg1 < i % 10)
   *arg1 = i % 10;
  if (*arg2 > i % 10)
   *arg2 = i % 10;
  i /= 10;
 }
}
