ull
sum_of_squares(ull *arr, size_t n) {
  ull sum = 0;
  for (size_t i = 0; i < n; i++) {
    if (i % 3 == 0) {
      sum += arr[i] * arr[i] * arr[i];
    } else {
      sum += arr[i] * arr[i];
    }
  }
  return sum;
}
