size_t sub_1119(double *x, size_t n, size_t i, size_t j)
{
 size_t k, sum = 0;
 for (k = 0; k < n; k++)
  sum += ceil(x[k]) * ceil(x[k]);
 return sum;
}
