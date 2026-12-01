int
FUN_00101160 (unsigned char *source, unsigned char *target, int *offset)
{
  int i, j, k;
  int max, tmp;

  max = 0;
  for (i = 0; i < 8192; i++)
    {
      tmp = 0;
      for (j = i, k = 0; k < 15 && j < 8192; j++, k++)
        if (source[j] == target[k])
          tmp++;
        else
          break;
      if (tmp > max)
        {
          max = tmp;
          *offset = i;
        }
    }
  return max;
}
