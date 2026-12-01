size_t sub_1120(char *s)
{
 size_t i, len, count;

 if (s == NULL)
  return 0;
 len = strlen(s);
 count = 0;
 for (i = 0; i < len; i++) {
  switch (s[i]) {
  case 'A':
  case 'C':
  case 'G':
  case 'T':
   count++;
   break;
  case 'a':
  case 'c':
  case 'g':
  case 't':
   count++;
   break;
  case 'N':
  case 'n':
   count++;
   break;
  default:
   break;
  }
 }
 return count;
}
