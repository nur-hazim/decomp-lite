void removeDuplicates(char *str)
{
 int i, j, k;

 if (str == NULL)
  return;

 for (i = 1; str[i] != '\0'; i++)
 {
  for (j = 0; j < i; j++)
  {
   if (str[j] == str[i])
   {
    str[i] = -1;
    break;
   }
  }
 }

 for (i = 1; str[i] != '\0'; i++)
 {
  if (str[i] == -1)
  {
   for (k = i; str[k] != '\0'; k++)
   {
    if (str[k] != -1)
     break;
   }

   for (j = i; str[k] != '\0'; j++, k++)
   {
    if (str[k] != -1)
    {
     str[j] = str[k];
     str[k] = -1;
    }
   }

   str[j] = '\0';

   break;
  }
 }
}
