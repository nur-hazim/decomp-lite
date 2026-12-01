int
FUN_0010112e (int *int_0, unsigned int unsigned_int_0)
{
  unsigned int unsigned_int_1;
  for (unsigned_int_1 = 0;
       unsigned_int_1 < unsigned_int_0;
       unsigned_int_1 ++)
    if (! int_0[unsigned_int_1])
      {
 int_0[unsigned_int_1] = 1;
 return unsigned_int_1 + 1;
      }
  return 0;
}
