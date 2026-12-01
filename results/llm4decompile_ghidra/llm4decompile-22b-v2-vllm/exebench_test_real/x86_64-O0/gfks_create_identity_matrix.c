void
FUN_0010116e (float *a)
{
  int i;
  for (i = 0; i < 16; i++)
    a[i] = 0.0;
  for (i = 0; i < 16; i += 5)
    a[i] = 1.0;
}
