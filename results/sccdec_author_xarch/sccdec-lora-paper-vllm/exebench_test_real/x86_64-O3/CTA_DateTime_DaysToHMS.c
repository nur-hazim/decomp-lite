 int
HumanToRoman(double h, int *m, int *d, int *y)
{
  int i;
  i = (int)(h * 100000000);
  *m = i / 10000000;
  i -= *m * 10000000;
  *d = i / 100000;
  i -= *d * 100000;
  *y = i;
  return 0;
}
