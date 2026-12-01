 void sub_10f9(char *a1, char *a2)
{
  int i;
  int i2;
  char c;
  i = 0;
  i2 = 0;
  while (1)
  {
    c = a2[i];
    if (c != '\r')
      break;
    i++;
  }
  while (1)
  {
    a1[i2] = c;
    if (c == '\0')
      return;
    i2++;
    i++;
    c = a2[i];
  }
}
