size_t
count_evens(size_t *numbers, size_t size)
{
 size_t count = 0;

 for (size_t i = 0; i < size; i++) {
  if (numbers[i] > 10 && numbers[i] % 2 != 0) {
   size_t n = numbers[i];

   while (n >= 100)
    n /= 10;

   if (n % 2 == 0)
    count++;
  }
 }

 return count;
}
