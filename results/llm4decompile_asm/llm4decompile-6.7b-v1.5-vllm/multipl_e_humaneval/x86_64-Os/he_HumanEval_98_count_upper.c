size_t sub_1119(char *s)
{
 size_t i, j;

 if (s == NULL)
  return 0;

 for (i = 0, j = strlen(s); i < j; i++) {
  switch (s[i]) {
  case 'A':
  case 'E':
  case 'I':
  case 'O':
  case 'U':
  case 'Y':
   i++;
   break;
  }
 }
 return i;
}
