 void sub_10f9(char *a1, char *a2)
{
 int i, j, k;
 for (i = 0; a2[i]; i++)
 {
  for (j = k = 0; a1[j]; j++)
  {
   if (a1[j] != a2[i])
    a1[k++] = a1[j];
  }
  a1[k] = 0;
 }
}
