ull
sum_even_index(const ull *arr, size_t size) {
 ull sum = 0;
 for (size_t i = 1; i < size; i += 2) {
  if (arr[i] % 2 == 0) {
   sum += arr[i];
  }
 }
 return sum;
}
