int sub_10f9(char *a1, char *a2)
{
 int i;

 for (i = 0; a1[i]; i++)
  if (a1[i] >= 'a' && a1[i] <= 'z')
   a1[i] -= 0x20;
 for (i = 0; a2[i]; i++)
  if (a2[i] >= 'a' && a2[i] <= 'z')
   a2[i] -= 0x20;
 for (i = 0; a1[i] && a2[i]; i++)
  if (a1[i] < a2[i])
   return -1;
  else if (a1[i] > a2[i])
   return 1;
 if (a1[i])
  return 1;
 else if (a2[i])
  return -1;
 return 0;
}
