int sub_1120(char *a1, char *a2)
{
 int i;
 char a[256];
 char b[256];

 if (a1 == NULL || a2 == NULL)
  return 1;

 for (i = 0; i < 256; i++)
  a[i] = b[i] = 0;

 while (*a1)
  a[*a1++] = 1;

 while (*a2)
  b[*a2++] = 1;

 for (i = 0; i < 256; i++)
  if (a[i] != b[i])
   return 1;

 return 0;
}
