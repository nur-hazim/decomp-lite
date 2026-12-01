void
FUN_0010112e (int value, int *array)
{
  int i;
  int mask = 1;
  for (i = 0; i < 31; i++)
    {
      array[i] = value & mask;
      mask = mask << 1;
    }
}
