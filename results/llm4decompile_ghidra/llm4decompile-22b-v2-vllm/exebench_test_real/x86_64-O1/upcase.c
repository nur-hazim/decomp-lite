void toupper(char *s, int l)
{
 int i;

 for (i = 0; i < l; i++)
  if (s[i] >= 'a' && s[i] <= 'z')
   s[i] = s[i] - 'a' + 'A';
}
