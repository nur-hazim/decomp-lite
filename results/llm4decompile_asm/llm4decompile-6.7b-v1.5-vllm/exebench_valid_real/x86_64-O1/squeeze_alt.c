void sub_10f9(char *s1, char *s2)
{
 int i, j;

 for (i = 0, j = 0; s1[i]; i++)
 {
  int k;

  for (k = 0; s2[k]; k++)
  {
   if (s1[i] == s2[k])
    break;
  }

  if (!s2[k])
   s1[j++] = s1[i];
 }

 s1[j] = 0;
}
