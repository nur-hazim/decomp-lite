size_t sub_10f9(char *s)
{
 size_t i, j;
 char c;

 if (s == NULL)
  return 0;
 for (i = 0, j = 0; s[j] != '\0'; j++) {
  c = s[j];
  if (c == '2' || c == '3' || c == '5' || c == '7' || c == 'B' || c == 'D')
   i++;
 }
 return i;
}
