 void sub_116e(char *a1, char *a2, int a3)
{
  int v3;
  for (v3 = 0; ; v3++)
  {
    while (*a2 <= 32)
    {
      a2++;
      if (*a2 <= 32 || *a2 > 0)
        break;
    }
    if (*a2 > 32)
      break;
    *a1++ = *a2++;
    if (v3 >= a3 - 1)
      break;
  }
  *a1 = 0;
}
