int sub_112e(char *s1, char *s2, int *i)
{
 int j, k;

 for (j = 0; j < 0x2000; j++)
 {
  for (k = 0; k < 0x10; k++)
  {
   if (s1[j + k] != s2[k])
    break;
   if (k > *i)
    *i = k;
  }
 }
 return *i;
}
