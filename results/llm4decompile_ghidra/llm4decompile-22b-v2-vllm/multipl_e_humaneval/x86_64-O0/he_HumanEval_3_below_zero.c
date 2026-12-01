int
FUN_001010f9 (long long * ptr_00101108, long long value_00101110)
{
  long long local_00101118 = 0;
  long long local_00101120 = 0;
  for (; local_00101120 < value_00101110; local_00101120 ++)
    {
      local_00101118 += ptr_00101108[local_00101120];
      if (local_00101118 < 0)
        return 1;
    }
  return 0;
}
