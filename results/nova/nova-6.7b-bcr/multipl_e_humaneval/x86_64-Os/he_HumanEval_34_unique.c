static
void *func0(const void *a, size_t n, size_t sz,
                      comparer compare, alloc_fun alloc, free_fun free)
{
  void *result;
  size_t i, j;
  void *p;

  if (n == 0)
    return 0;
  for (;;)
    {
      p = alloc(n * sz);
      if (p == 0)
        return 0;
      compare(p, a, n, sz);
      for (i = 1; i < n; i++)
        for (j = i; j > 0 && compare((char *)p + j * sz, (char *)p + (j - 1) * sz, 1, sz) < 0; j--)
          swap((char *)p + j * sz, (char *)p + (j - 1) * sz, sz);
      for (i = 1; i < n; i++)
        if (compare((char *)p + i * sz, (char *)p + (i - 1) * sz, 1, sz)!= 0)
          break;
      if (i == n)
        {
          result = alloc(sz);
          if (result == 0)
            {
              free(p);
              return 0;
            }
          *(char **)result = *(char **)p;
          for (i = 1; i < n; i++)
            if (compare((char *)p + i * sz, (char *)p + (i - 1) * sz, 1, sz)!= 0)
              break;
          free(p);
          return result;
        }
    }
}
