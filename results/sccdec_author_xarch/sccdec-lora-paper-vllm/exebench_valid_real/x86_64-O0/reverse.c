 void sub_10f9(char *a1)
{
  int i;
  int j;
  char v1;
  i = 0;
  while (a1[i] != 0)
  {
    i++;
  }
  j = 0;
  i--;
  while (j < i)
  {
    v1 = a1[j];
    a1[j] = a1[i];
    a1[i] = v1;
    j++;
    i--;
  }
}
