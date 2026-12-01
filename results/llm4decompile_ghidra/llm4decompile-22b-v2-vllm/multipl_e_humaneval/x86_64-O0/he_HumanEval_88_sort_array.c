struct Array
RadixSort(struct Array A, size_t max)
{
  struct Array B;
  B.size = A.size;
  B.array = NULL;

  if (A.size == 0)
    return B;

  B.array = (size_t*)malloc(A.size * sizeof(size_t));
  if (B.array == NULL)
    return B;

  memcpy(B.array, A.array, A.size * sizeof(size_t));

  size_t shift = 0;
  size_t key = 0;
  size_t j = 0;
  size_t sum = A.array[0] + A.array[A.size - 1];
  size_t is_odd = sum & 1;

  while (shift < max)
  {
    key = (A.array[A.size - 1] >> shift) & 1;
    if (is_odd)
    {
      for (j = A.size - 1; j >= 0; j--)
      {
        if (((A.array[j] >> shift) & 1) == key)
          break;
      }
    }
    else
    {
      for (j = A.size - 1; j >= 0; j--)
      {
        if (((A.array[j] >> shift) & 1) != key)
          break;
      }
    }

    for (size_t i = 0; i < A.size; i++)
    {
      if (((A.array[i] >> shift) & 1) == key)
        B.array[j--] = A.array[i];
    }

    shift++;
  }

  return B;
}
