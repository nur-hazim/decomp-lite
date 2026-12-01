int sub_10f9(int16 *a, size_t len)
{
 int16 sum;
 size_t i;

 sum = 0;
 for (i = 0; i < len; i++) {
  sum += a[i];
  if (sum < 0)
   return 1;
 }
 return 0;
}
