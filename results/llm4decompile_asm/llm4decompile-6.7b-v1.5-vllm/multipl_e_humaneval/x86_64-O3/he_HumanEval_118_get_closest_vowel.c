char *sub_1140(char *a1)
{
 int i;
 char *result;
 int len;

 if (a1 == NULL)
  return NULL;

 len = strlen(a1);

 for (i = len - 1; i > 1; i--)
 {
  if ((a1[i] >= 'A' && a1[i] <= 'Z') || (a1[i] >= '0' && a1[i] <= '9'))
  {
   if ((a1[i - 1] >= 'A' && a1[i - 1] <= 'Z') || (a1[i - 1] >= '0' && a1[i - 1] <= '9'))
   {
    if ((a1[i - 2] >= 'A' && a1[i - 2] <= 'Z') || (a1[i - 2] >= '0' && a1[i - 2] <= '9'))
    {
     result = malloc(2);
     if (result == NULL)
      return NULL;
     result[0] = a1[i];
     result[1] = '\0';
     return result;
    }
   }
  }
 }

 result = malloc(1);
 if (result == NULL)
  return NULL;
 result[0] = '\0';
 return result;
}
