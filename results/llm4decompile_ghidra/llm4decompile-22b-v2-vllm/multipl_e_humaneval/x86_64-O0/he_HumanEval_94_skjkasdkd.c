long long int largest_prime_factor(long long int *nums, long long int size) {
  long long int largest = -1;
  for (size_t i = 0; i < size; i++) {
    long long int num = nums[i];
    if (num < 2) continue;
    bool is_prime = true;
    if (num == 2 || num == 3) is_prime = true;
    else if (num % 2 == 0 || num % 3 == 0) is_prime = false;
    else {
      for (long long int j = 5; j * j <= num; j += 6) {
        if (num % j == 0 || num % (j + 2) == 0) {
          is_prime = false;
          break;
        }
      }
    }
    if (is_prime && (largest == -1 || num > largest)) largest = num;
  }
  if (largest == -1) return 0;
  long long int sum = 0;
  for (long long int i = largest; i > 0; i /= 10) sum += i % 10;
  return sum;
}
