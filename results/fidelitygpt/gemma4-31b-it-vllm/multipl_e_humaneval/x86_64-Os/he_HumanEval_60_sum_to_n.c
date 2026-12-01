long calculate_sum_of_integers(long n)
{
  if (n > 0) {
    return (n * (n + 1)) >> 1;
  }
  return 0;
} //fixed
