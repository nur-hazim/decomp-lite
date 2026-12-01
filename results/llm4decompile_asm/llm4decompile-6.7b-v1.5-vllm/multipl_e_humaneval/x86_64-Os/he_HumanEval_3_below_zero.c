char sub_10f9(int16 *x, int16 n)
{
 int16 i;
 int32 sum;

 sum = 0;
 for (i = 0; i != n; i++)
 {
  sum += x[i];
  if (sum < 0)
   return 1;
 }
 return 0;
}
