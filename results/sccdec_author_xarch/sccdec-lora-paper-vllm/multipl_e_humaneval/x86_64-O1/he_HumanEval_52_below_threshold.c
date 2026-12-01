 int sub_10f9(s16 *a1, s16 a2, s16 a3)
{
  s16 i;
  for (i = 0; i < a2; i++)
  {
    if (a1[i] >= a3)
      return 0;
  }
  return 1;
}
