void sub_116e(char *buf, int val)
{
  int i = 7;
  int j;

  for (j = 1; j < 0xff; j <<= 1)
    buf[i--] = (val & j) ? '1' : '0';

  buf[8] = ' ';
  buf[9] = 0;
}
