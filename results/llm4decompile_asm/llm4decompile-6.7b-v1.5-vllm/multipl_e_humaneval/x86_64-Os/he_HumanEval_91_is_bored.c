size_t sub_10f9(char *s)
{
 size_t i = 0, j = 0;

 if (s == NULL)
  return 0;

 while (s[i] != '\0') {
  if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n' || s[i] == '\r') {
   i++;
   continue;
  }

  if (s[i] == 'I' && (s[i + 1] == '\0' || (s[i + 1] >= 'A' && s[i + 1] <= 'Z') || (s[i + 1] >= 'a' && s[i + 1] <= 'z'))) {
   j++;
   i++;
   continue;
  }

  while (s[i] != '\0' && s[i] != ' ' && s[i] != '\t' && s[i] != '\n' && s[i] != '\r')
   i++;
 }

 return j;
}
