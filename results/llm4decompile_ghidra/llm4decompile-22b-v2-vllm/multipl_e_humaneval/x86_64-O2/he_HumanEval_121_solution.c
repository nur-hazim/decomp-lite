uint64_t
sum_of_squares_of_evens(uint64_t *arr, size_t len)
{
  uint64_t total = 0;
  for (size_t i = 0; i < len; i += 2) {
    if (arr[i] % 2 == 0) {
      total += arr[i] * arr[i];
    }
  }
  return total;
}
