long calculate_sum_of_integers(long n)
{
  if (0 < n) {
    return (n + 1) * n >> 1;
  }
  return 0;
} //fixed
