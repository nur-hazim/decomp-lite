void
FUN_00101100 (uint32_t *ptr, size_t size)
{
  int i;
  for (i = 0; i < size - 1; i++)
    {
      if (i % 2 == 0)
        {
          ptr[i] = ptr[i] ^ ptr[i + 1];
          ptr[i + 1] = ptr[i + 1] ^ ptr[i];
          ptr[i] = ptr[i] ^ ptr[i + 1];
        }
      else
        {
          ptr[i] = ptr[i] ^ ptr[i + 1];
          ptr[i + 1] = ptr[i + 1] ^ ptr[i];
          ptr[i + 1] = ptr[i + 1] ^ ptr[i];
        }
    }
}
