size_t
sum_even_index_elements(const size_t *array, size_t size)
{
 size_t i;
 size_t sum = 0;

 for (i = 1; i < size; i += 2) {
  if (array[i] % 2 == 0)
   sum += array[i];
 }

 return sum;
}
