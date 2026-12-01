int* _100_is_palindrome(long n) {
  int count = 0;
  int total = 0;
  int* result = (int*)malloc(2 * sizeof(int));
  for (int i = 1; i <= n; i++) {
    int temp = i;
    int reverse = 0;
    while (temp > 0) {
      reverse = reverse * 10 + temp % 10;
      temp /= 10;
    }
    if (reverse == i && i % 2 != 0) {
      count++;
    }
    total++;
  }
  result[0] = count;
  result[1] = total;
  return result;
}
