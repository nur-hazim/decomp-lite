u32 sub_10f9(u32 *a, u32 len)
{
 u32 i, sum, prod;

 sum = 0;
 prod = 1;
 for (i = 0; i < len; i++) {
  sum += a[i];
  prod *= a[i];
 }
 return sum;
}
