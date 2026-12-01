int sub_10f9(char *s)
{
 size_t i;
 unsigned long sum = 0;

 if (s == NULL)
  return 0;

 for (i = 0; s[i] != '\0'; i++)
  if (s[i] >= 'A' && s[i] <= 'Z')
   sum += s[i];

 return sum;
}
