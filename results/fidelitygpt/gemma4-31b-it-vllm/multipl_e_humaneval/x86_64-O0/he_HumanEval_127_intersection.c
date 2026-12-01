char *check_prime_range(long min_val, long max_val, long lower_bound, long upper_bound) //fixed
{
  char *result; //fixed
  long diff; //fixed
  long i; //fixed
  
  if (min_val <= lower_bound) {
    min_val = lower_bound;
  }
  if (upper_bound <= max_val) {
    max_val = upper_bound;
  }
  if (max_val < min_val) {
    result = "False"; //fixed
  }
  else {
    diff = max_val - min_val;
    if (diff < 2) {
      result = "False"; //fixed
    }
    else {
      for (i = 2; i * i <= diff; i = i + 1) {
        if (diff % i == 0) {
          return "False"; //fixed
        }
      }
      result = "True"; //fixed
    }
  }
  return result;
} //fixed
