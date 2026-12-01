 int is_human(char *human, char *str)
{
  int i;
  int j;

  i = 0;
  while (human[i] != '\0')
    {
      j = 0;
      while (str[j] != '\0')
 {
   if (human[i] == str[j])
     {
       str[j] = '+';
       i++;
       break;
     }
   j++;
 }
      if (str[j] == '\0')
 return (0);
    }
  return (1);
}
