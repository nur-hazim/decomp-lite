struct st_double_range
FUN_001011b9(struct st_double_range r1, struct st_double_range r2)
{
  struct st_double_range res = {0, 0, 0, 0, 0, 0, 0, 0};
  double d1, d2;

  if (r1.min_type == 2)
    d1 = (double)r1.min.i;
  else if (r1.min_type == 3)
    d1 = r1.min.f;
  else if (r1.min_type == 4 && r1.min.s)
  {
    size_t len = strlen(r1.min.s) + 1;
    char *s = malloc(len);
    if (s)
    {
      char *p = __memcpy_chk(s, r1.min.s, len, len);
      for (size_t i = 0; i < len - 1; i++)
        if (p[i] == ',')
          p[i] = '.';
      d1 = strtod(s, NULL);
      free(s);
    }
    else
      d1 = 0;
  }
  else
    d1 = 0;

  if (r2.min_type == 2)
    d2 = (double)r2.min.i;
  else if (r2.min_type == 3)
    d2 = r2.min.f;
  else if (r2.min_type == 4 && r2.min.s)
  {
    size_t len = strlen(r2.min.s) + 1;
    char *s = malloc(len);
    if (s)
    {
      char *p = __memcpy_chk(s, r2.min.s, len, len);
      for (size_t i = 0; i < len - 1; i++)
        if (p[i] == ',')
          p[i] = '.';
      d2 = strtod(s, NULL);
      free(s);
    }
    else
      d2 = 0;
  }
  else
    d2 = 0;

  if (d1 > d2)
    res = r1;
  else if (d1 < d2)
    res = r2;
  return (res);
}
