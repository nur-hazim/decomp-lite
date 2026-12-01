unsigned char
FUN_001010f9 (long long * ptr_00101108, long long lng_00101100)
{
  long long var_00101108 = 0;
  for (; var_00101108 != lng_00101100; var_00101108++)
    {
      long long var_00101110 = var_00101108 + 1;
      for (; var_00101110 != lng_00101100; var_00101110++)
 if (ptr_00101108[var_00101108] + ptr_00101108[var_00101110] == 0)
   return 1;
    }
  return 0;
}
