void
FUN_001010f9 (uint32_t *ptr, uint32_t size)
{
  uint32_t i;
  for (i = 0; i < size; i++)
    {
      if ((i % 2) == 0)
        {
          ptr[i] = 0x01020304;
        }
      else
        {
          ptr[i] = 0x05060708;
        }
    }
}
