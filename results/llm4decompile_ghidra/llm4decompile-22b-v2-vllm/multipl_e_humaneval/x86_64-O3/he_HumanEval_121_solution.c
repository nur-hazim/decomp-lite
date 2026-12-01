uint32_t
sum_of_odd_numbers (uint32_t *array, uint32_t length)
{
  uint32_t i;
  uint32_t sum = 0;

  for (i = 0; i < length; i++)
    {
      if (array[i] % 2 != 0)
 sum += array[i];
    }

  return sum;
}
