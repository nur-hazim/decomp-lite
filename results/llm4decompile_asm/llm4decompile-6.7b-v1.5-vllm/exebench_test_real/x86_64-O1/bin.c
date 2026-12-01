void sub_112e(char *buf, int val)
{
  int i;
  int mask;

  mask = 1;
  for (i = 0; i < 8; i++)
  {
    buf[7 - i] = (val & mask) ? '1' : '0';
    mask <<= 1;
  }
  buf[8] = ' ';
  buf[9] = '\0';
}
