bool is_prime(long n, bool true_val, bool false_val)
{
  bool result;
  long i;
  
  result = false_val;
  if (1 < n) {
    for (i = 2; i * i <= n; i++) {
      if (n % i == 0) {
        return false_val;
      }
    }
    result = true_val;
  }
  return result;
} //fixed
