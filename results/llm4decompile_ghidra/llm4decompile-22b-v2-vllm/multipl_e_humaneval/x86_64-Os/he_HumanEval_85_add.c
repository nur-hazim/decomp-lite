unsigned long long sum_even_indexed(unsigned long long *arr, size_t len)
{
 unsigned long long total = 0;
 for (size_t i = 1; i < len; i += 2) {
  if (arr[i] % 2 == 0) {
   total += arr[i];
  }
 }
 return total;
}
