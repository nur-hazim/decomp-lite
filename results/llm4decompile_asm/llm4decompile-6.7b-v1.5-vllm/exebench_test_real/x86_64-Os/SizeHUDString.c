void sub_10f9(char *s, int *a, int *b)
{
 int i, j, k;

 i = j = k = 0;
 while (s[i])
 {
  if (s[i] == '\n')
  {
   j++;
   k = 0;
  }
  else
  {
   k++;
   if (k > j)
    j = k;
  }
  i++;
 }
 *a = j * 8;
 *b = i * 8;
}
