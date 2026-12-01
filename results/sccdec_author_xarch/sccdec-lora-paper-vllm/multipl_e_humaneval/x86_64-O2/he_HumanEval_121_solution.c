ull
sum_even_numbers(ull *numbers, size_t size) {
 ull sum = 0;
 for (size_t i = 0; i < size; i += 2) {
  if (numbers[i] % 2 == 0) {
   sum += numbers[i];
  }
 }
 return sum;
}
