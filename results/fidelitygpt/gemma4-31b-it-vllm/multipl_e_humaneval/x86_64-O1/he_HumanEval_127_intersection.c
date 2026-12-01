bool is_prime_range(long min_val, long max_val, long range_start, long range_end)
{
  ulong diff;
  long i;
  
  if (range_start < min_val) {
    range_start = min_val;
  }
  if (range_end < max_val) {
    range_end = max_val;
  }

  diff = range_end - range_start;
  if (diff > 1 && (diff % 2 != 0)) { //fixed I3, I4
    for (i = 2; i * i <= diff; i++) { //fixed I3
      if (diff % i == 0) {
        return false; //fixed I2
      }
    }
    return true; //fixed I2
  }
  return false; //fixed I2
} //fixed
