size_t sub_1120(double *x, size_t n)
{
 size_t i, sum = 0;
 for (i = 0; i < n; i++)
  sum += ceil(x[i]) * ceil(x[i]);
 return sum;
}
