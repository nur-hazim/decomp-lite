int
FUN_0010116e (unsigned char *param_1, unsigned char *param_2, int *param_3)
{
  int i;
  int j;
  int k;
  int l;
  int m;
  int n;
  int o;
  int p;
  int q;
  int r;
  int s;
  int t;
  int u;
  int v;
  int w;
  int x;
  int y;
  int z;

  l = 0;
  for (i = 0; i < 8192; i++)
    {
      j = 0;
      for (k = 0; k < 8192; k++)
        {
          if (param_1[i + k] != param_2[k])
            break;
          j++;
          if (j > l)
            {
              l = j;
              *param_3 = i;
            }
          if (l == 15)
            break;
        }
    }
  return l;
}
