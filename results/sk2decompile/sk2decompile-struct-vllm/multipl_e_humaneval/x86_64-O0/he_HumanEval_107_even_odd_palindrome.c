int* func1(long n) {
  long count_even = 0;
  long count_odd = 0;
  int* result = (int*)malloc(2 * sizeof(int));
  for (long i = 1; i <= n; i++) {
    long reverse = 0;
    long temp = i;
    while (temp > 0) {
      reverse = reverse * 10 + temp % 10;
      temp /= 10;
    }
    if (i == reverse) {
      if (i % 2 == 0) {
        count_even++;
      } else {
        count_odd++;
      }
    }
  }
  result[0] = count_odd;
  result[1] = count_even;
  return result;
}
