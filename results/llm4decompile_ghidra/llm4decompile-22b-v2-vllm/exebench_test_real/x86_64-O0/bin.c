void
FUN_0010116e (char * p, int32_t val)
{
  int32_t mask = 1;
  int32_t i;
  for (i = 7; i >= 0; i--)
    {
      p[i] = (val & mask) ? '1' : '0';
      mask <<= 1;
    }
  p[8] = ' ';
  p[9] = 0;
}
