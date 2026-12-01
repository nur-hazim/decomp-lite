bool is_prime_factor_count_three(long n)
{
  int count;
  long temp_n;
  long i;
  
  if (n < 8) {
    return false;
  }
  
  count = 0;
  temp_n = n;
  for (i = 2; i * i <= temp_n; i = i + 1) {
    while (temp_n % i == 0) {
      count = count + 1;
      temp_n = temp_n / i;
    }
  }
  
  if (temp_n > 1) {
    count = count + 1;
  }
  
  return count == 3;
} //fixed
