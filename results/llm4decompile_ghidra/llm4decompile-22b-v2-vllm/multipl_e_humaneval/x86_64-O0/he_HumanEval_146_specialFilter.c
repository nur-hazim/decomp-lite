size_t
FUN_001010f9 (size_t *ptr, size_t size)
{
  size_t count = 0;
  size_t i = 0;

  for (i = 0; i < size; i++)
    {
      size_t num = ptr[i];

      if (num < 11)
        continue;

      if ((num % 10) % 2 == 0)
        continue;

      while (num >= 10)
        num /= 10;

      if (num % 2 != 0)
        count++;
    }

  return count;
}
