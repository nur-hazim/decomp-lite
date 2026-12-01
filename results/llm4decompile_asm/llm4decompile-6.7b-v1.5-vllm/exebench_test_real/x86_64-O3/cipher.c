int sub_1120(char *s, int a1, int a2)
{
 int i, j, k, l, m, n, o, p;

 if (s[0] == '\0')
 {
  s[1024] = '\0';
  return 1;
 }

 l = strlen(s + 1) + 2;
 if (l > 1024)
  l = 1024;

 for (i = 0; i < l; i++)
 {
  if (s[i] >= 'A' && s[i] <= 'Z')
  {
   s[i] = (s[i] - 'A' + a1) % 26;
   if (s[i] % 2)
    s[i] += 'a' - 'A';
   else
    s[i] += 'A' - 'A';
  }
  else if (s[i] >= 'a' && s[i] <= 'z')
  {
   s[i] = (s[i] - 'a' + a1) % 26;
   if (s[i] % 2)
    s[i] += 'a' - 'A';
   else
    s[i] += 'A' - 'A';
  }
  else if (s[i] >= '0' && s[i] <= '9')
  {
   s[i] = (s[i] - '0' + a2) % 10;
   s[i] += '0';
  }
 }

 for (i = 0; i < l; i++)
 {
  j = s[i];
  s[i] = s[l - i - 1];
  s[l - i - 1] = j;
 }

 return l;
}
