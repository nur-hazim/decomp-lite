int sub_10f9(char *a1, int *a2, int *a3)
{
 if (a1 == NULL)
  return 1;
 (*a3)++;
 if (a1[(*a2)++] != a1[*a2])
  return 0;
 return 1;
}
