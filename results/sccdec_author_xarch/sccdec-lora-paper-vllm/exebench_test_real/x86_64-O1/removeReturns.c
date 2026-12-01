 void sub_10f9(char *a1, char *a2)
{
  int i;
  for (i = 0; ; i++)
  {
    a1[i] = *a2;
    if (*a2 == '\r')
      break;
    if (*a2 == '\0')
      return;
    a2++;
  }
}
