int FUN_00101100(int *l)
{
  int i, j;
  for (i = 0; i < 12; i++)
    for (j = 0; j < 6; j++)
      if (l[i * 6 + j] == 0) {
        l[i * 6 + j] = 1;
        return 1;
      }
  return 0;
}
