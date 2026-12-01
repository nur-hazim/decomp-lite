 void
init_human(double *human)
{
  int i;
  human[0] = 1.0;
  for (i = 1; i < 21; i++)
    human[i] = human[i-1] * i;
}
