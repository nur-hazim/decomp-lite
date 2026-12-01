char* check_prime_range(long min_val, long max_val, long range_start, long range_end)
{
  char *result;
  ulong diff;
  long i;
  
  result = "True";
  if (range_start < min_val) {
    range_start = min_val;
  }
  if (max_val < range_end) {
    range_end = max_val;
  }
  
  diff = range_end - range_start;
  if (range_start <= range_end && diff > 1) {
    if (diff > 3 && (diff & 1) != 0) {
      for (i = 2; i * i <= diff; i++) {
        if (diff % i == 0) {
          return "False";
        }
      }
    } else if (diff == 2) {
      // 2 is prime, result remains "True"
    } else if (diff <= 3 || (diff & 1) == 0) {
      result = "False";
    }
  }
  return result;
} //fixed
