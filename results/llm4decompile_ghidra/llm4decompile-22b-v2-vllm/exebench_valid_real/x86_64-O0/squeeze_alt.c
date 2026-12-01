void remove_duplicates(char str1[], char str2[])
{
 int i, j, k;

 for (i = 0; str1[i] != '\0'; i++)
 {
  int found = 0;
  for (j = 0; str2[j] != '\0' && !found; j++)
  {
   if (str1[i] == str2[j])
    found = 1;
  }
  if (!found)
   str1[k++] = str1[i];
 }
 str1[k] = '\0';
}
