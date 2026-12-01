char *
parse_sign (char * p, int * sign)
{
  if (*p == '-')
    {
      *sign = -1;
      p++;
    }
  else
    *sign = 1;
  return p;
}
