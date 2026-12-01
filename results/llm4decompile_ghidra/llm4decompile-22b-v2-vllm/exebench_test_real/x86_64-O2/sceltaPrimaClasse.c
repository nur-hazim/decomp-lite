int
FUN_00101160 (int *int_star_1, unsigned int int_1)
{
  unsigned int local_0;
  int local_1;

  local_0 = 0;
  for (;;)
    {
      if (local_0 >= int_1)
 return 0;
      if (*int_star_1 == 0)
 break;
      int_star_1++;
      local_0++;
    }
  *int_star_1 = 1;
  local_1 = local_0 + 1;
  return local_1;
}
