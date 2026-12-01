double
vec_mean(double *vec, size_t n)
{
  double sum = 0.0;
  double *v = vec;
  double *vend = vec + n;
  while (v != vend) {
    sum += *v++;
    if (v != vend)
      sum += *v++;
  }
  return sum / n;
}
