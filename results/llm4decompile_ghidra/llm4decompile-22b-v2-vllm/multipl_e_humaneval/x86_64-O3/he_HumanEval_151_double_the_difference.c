uint64_t
sum_of_squares_of_even_numbers(const double *numbers, size_t len)
{
 uint64_t total = 0;

 for (size_t i = 0; i < len; i++) {
  if (numbers[i] >= 0 && (uint64_t)numbers[i] == numbers[i] && (uint64_t)numbers[i] % 2 != 0)
   total += (uint64_t)numbers[i] * (uint64_t)numbers[i];
 }

 return total;
}
