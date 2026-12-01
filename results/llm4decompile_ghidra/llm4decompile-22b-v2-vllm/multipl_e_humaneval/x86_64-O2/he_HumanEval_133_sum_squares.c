size_t
sum_squares(double *values, size_t nmemb)
{
  size_t i, result = 0;
  for (i = 0; i < nmemb; i++)
    result += (size_t)ceil(values[i]) * (size_t)ceil(values[i]);
  return result;
}
