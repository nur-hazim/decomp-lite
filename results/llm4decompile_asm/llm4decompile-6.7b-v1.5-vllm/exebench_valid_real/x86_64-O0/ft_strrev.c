char *sub_10f9(char *s)
{
 int i, j;
 char c;

 for (i = 0, j = 0; ; i++)
 {
  if (s[i] == '\0')
  {
   i--;
   break;
  }
  c = s[i];
  s[i] = s[j];
  s[j] = c;
  i--;
  j++;
  if (i <= j)
   break;
 }
 return s;
}
