int sub_10f9(char *s)
{
 int i;
 unsigned long sum;

 if (s == NULL)
  return 0;

 sum = 0;
 for (i = 0; s[i] != '\0'; i++)
  if (s[i] >= 'A' && s[i] <= 'Z')
   sum += s[i];

 return sum;
}
