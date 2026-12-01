bool is_prime(long n, bool true_val, bool false_val)
{
  long i;
  bool result;

  i = 2;
  result = true_val;
  if (1 < n) {
    for (; i * i <= n; i = i + 1) {
      if (n % i == 0) {
        result = false_val;
        break;
      }
    }
  } else {
    result = false_val;
  }
  return result;
} //fixed
