void sub_10f9(char *s)
{
 int i, j;

 if (s == NULL)
  return;

 for (i = 0; s[i] != '\0'; i++)
  s[i] = -1;

 for (i = 0; s[i] != '\0'; i++)
  if (s[i] != -1)
   for (j = i + 1; j < i + 2; j++)
    if (s[i] == s[j])
     s[j] = -1;

 for (i = 0; s[i] != '\0'; i++)
  if (s[i] != -1)
   break;

 for (j = i; s[j] != '\0'; j++)
  if (s[j] != -1)
   s[i++] = s[j], s[j] = -1;

 s[i] = '\0';
}
