void
FUN_00101100 (uint32_t * ptr)
{
  int i;
  for (i = 0; i < 4; i++)
    {
      ptr[i] ^= 0x40404040;
    }
}
