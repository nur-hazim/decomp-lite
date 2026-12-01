ullong
count_ones(const ullong *a, size_t n)
{
 ullong i, sum = 0;
 for (i = 1; i < n; i++)
  sum += a[i] & 1;
 return sum;
}
