void sub_10f9(char *s)
{
 int i, j, k, l;
 char *t;

 if (s == NULL)
  return;
 t = s;
 for (i = 1; s[i]; i++)
  for (j = 0; j < i; j++)
   if (t[j] == s[i]) {
    s[i] = -1;
    goto skip;
   }
 s[0] = 0;
skip:
 k = 0;
 l = 0;
 for (i = 1; s[i]; i++)
  if (s[i] == -1)
   k = i;
  else
   break;
 for (i = 1; s[i]; i++)
  if (s[i] == -1)
   continue;
  else {
   if (k == 0)
    return;
   while (s[l] == -1)
    l++;
   while (s[l] != -1) {
    s[k++] = s[l++];
    s[l++] = -1;
   }
   s[k] = 0;
   return;
  }
}
