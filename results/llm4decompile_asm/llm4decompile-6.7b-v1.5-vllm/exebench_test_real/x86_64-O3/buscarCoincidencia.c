int sub_1160(char *s1, char *s2, int *i)
{
 int j;
 int k;

 j = 0;
 k = 0;
 while (j < 8192)
 {
  if (s1[j] != s2[k])
   return (k);
  if (k < 15)
   k++;
  else
  {
   *i = j;
   k = 0;
  }
  j++;
 }
 return (k);
}
