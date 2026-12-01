long count_sevens_in_multiples(long limit)
{
  long count = 0;
  for (long i = 0; i < limit; i++) {
    if ((i % 11 == 0) || (i % 13 == 0)) {
      for (long temp = i; temp > 0; temp /= 10) {
        if (temp % 10 == 7) {
          count++;
        }
      }
    }
  }
  return count;
} //fixed
