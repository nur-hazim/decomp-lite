size_t
count_evens(size_t *numbers, size_t size)
{
 size_t count = 0;

 for (size_t i = 0; i < size; i++) {
  size_t n = numbers[i];

  if (n <= 10)
   continue;

  if (n % 2 == 0)
   continue;

  while (n > 99)
   n /= 10;

  if (n % 2 != 0)
   continue;

  count++;
 }

 return count;
}
