int sub_1120(char *s)
{
 size_t i, j;

 if (s == NULL)
  return 0;

 j = strlen(s);
 if (j <= 1)
  return 0;
 if (j == 2)
  return 1;
 if (j % 2 == 0)
  return 0;

 for (i = 3; i * i <= j; i += 2)
  if (j % i == 0)
   return 0;

 return 1;
}
