size_t
FUN_001010f9 (long *array, size_t length)
{
  size_t result = 0;
  size_t i = 0;

  while (i != length)
    {
      long value = array[i];

      if (value > 10 && value % 10 % 2)
        {
          while (value >= 100)
            value /= 10;

          if (value % 2)
            result++;
        }

      i++;
    }

  return result;
}
