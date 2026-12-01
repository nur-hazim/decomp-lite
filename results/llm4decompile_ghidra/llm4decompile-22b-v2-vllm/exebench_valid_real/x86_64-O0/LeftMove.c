void
FUN_001010f9 (uint32 * register_set)
{
  int i;
  uint32 tmp;
  tmp = register_set[15];
  for (i = 15; i >= 0; i--)
    {
      register_set[i] = register_set[i - 1];
    }
  register_set[0] = tmp;
}
