int
FUN_0010112e (unsigned char *param_1, unsigned char *param_2, int *param_3)
{
  int i, j, k;
  int l_14;
  int t3;

  i = 0;
  j = 0;
  k = 0;
  while (1)
    {
      if (param_1[j] != param_2[j])
        {
          i = i + 1;
          j = 0;
          if (i == 8192)
            {
              return k;
            }
          param_1 = param_1 + 1;
        }
      else
        {
          j = j + 1;
          if (j > k)
            {
              k = j;
              *param_3 = i;
            }
          if (j == 15)
            {
              i = i + 1;
              j = 0;
              if (i == 8192)
                {
                  return k;
                }
              param_1 = param_1 + 1;
            }
        }
    }
}
