char *
itoa(long value)
{
 char *str;
 char temp[64];
 int i, j;

 i = 0;

 while (value > 0)
 {
  temp[i++] = '0' + (value % 10);
  value /= 10;
 }

 if (i == 0)
 {
  str = (char *)malloc(2);
  if (str == NULL)
   return NULL;

  str[0] = '0';
  str[1] = '\0';

  return str;
 }

 str = (char *)malloc(i + 1);
 if (str == NULL)
  return NULL;

 for (j = 0; j < i; j++)
  str[j] = temp[i - j - 1];

 str[j] = '\0';

 return str;
}
