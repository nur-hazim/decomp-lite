size_t sub_1119(char *s)
{
 size_t i, len, count = 0;

 if (s == NULL)
  return 0;

 len = strlen(s);
 for (i = 0; i < len; i++) {
  switch (s[i]) {
  case 'A':
  case 'E':
  case 'I':
  case 'O':
  case 'U':
  case 'Y':
   count++;
  }
 }
 return count;
}
