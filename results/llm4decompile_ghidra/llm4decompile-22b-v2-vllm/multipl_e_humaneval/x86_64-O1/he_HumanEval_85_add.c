unsigned long long sum_even_numbers(unsigned long long *numbers,
  unsigned long long count)
{
 unsigned long long i;
 unsigned long long sum = 0;

 for (i = 1; i < count; i += 2) {
  if (numbers[i] % 2 == 0)
   sum += numbers[i];
 }

 return sum;
}
