bool sub_10f9(char *s)
{
 if (s == NULL)
  return true;

 int i = 0;
 size_t j;
 for (j = 0; s[j] != '\0'; j++) {
  if (s[j] == '<')
   i++;
  else if (s[j] == '>') {
   i--;
   if (i < 0)
    return false;
  }
 }

 return i == 0;
}
