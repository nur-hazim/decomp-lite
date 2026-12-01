u32 sub_10f9(struct S10F9 *s10f9)
{
  u32 i, j, k, l, m, n, o;
  u32 ret = 0;

  for (i = 0; i < s10f9->len; i++)
  {
    j = s10f9->buf[i];
    if (j > 0)
    {
      ret++;
    }
    else if (j < 0)
    {
      k = -j;
      l = 0;
      m = k;
      while (m)
      {
        l += m % 10;
        m /= 10;
      }
      n = k;
      while (n < 10)
      {
        o = l - 2 * n;
        if (o > 0)
        {
          ret++;
        }
        break;
      }
    }
  }
  return ret;
}
