uint64_t
sum_of_squares_of_even_numbers(double *array, size_t len)
{
 uint64_t total = 0;
 for (size_t i = 0; i != len; i++) {
  double d = array[i];
  if (d < 0) continue;
  uint64_t n = (uint64_t) d;
  if (n != d) continue;
  if ((n & 1) == 0) continue;
  total += n * n;
 }
 return total;
}
