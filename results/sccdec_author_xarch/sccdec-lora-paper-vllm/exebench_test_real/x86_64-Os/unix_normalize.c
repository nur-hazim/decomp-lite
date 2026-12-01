 void sub_10f9(char *a1, char *a2, char *a3)
{
  char *result; // eax@1
  int i; // edx@1
  int j; // edx@1

  result = a1;
  for (i = 0; i < 8; i++)
  {
    if (a2[i] > 32)
    {
      *result = a2[i];
      result = result + 1;
    }
  }
  for (j = 0; j < 3; j++)
  {
    if (a3[j] > 32)
    {
      *result = '.';
      result = result + 1;
      *result = a3[j];
      result = result + 1;
    }
  }
  *result = 0;
}
