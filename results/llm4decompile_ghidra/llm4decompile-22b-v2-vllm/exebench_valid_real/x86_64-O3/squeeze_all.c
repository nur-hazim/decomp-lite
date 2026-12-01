void remove_chars(char *source_destination, char *remove)
{
 int i, j, k;
 int found;

 i = j = k = 0;
 while (source_destination[i] != '\0')
 {
  found = 0;
  for (j = 0; remove[j] != '\0'; j++)
  {
   if (source_destination[i] == remove[j])
   {
    found = 1;
   }
  }
  if (!found)
  {
   source_destination[k++] = source_destination[i];
  }
  i++;
 }
 source_destination[k] = '\0';
}
