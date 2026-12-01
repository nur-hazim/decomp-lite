int sub_10f9(char *s)
{
 int i;

 if (s == NULL)
  return 0;
 for (i = 0; s[i] != '\0'; i++)
 {
  if (s[i] == '[' && i == 0)
   return 0;
  if (s[i] == '[' && i != 0)
   return 1;
  if (s[i] == ']' && i == 1)
   return 0;
  if (s[i] == ']' && i != 2)
   return 2;
  if (s[i] == ']' && i == 2)
   return 3;
 }
 return 0;
}
