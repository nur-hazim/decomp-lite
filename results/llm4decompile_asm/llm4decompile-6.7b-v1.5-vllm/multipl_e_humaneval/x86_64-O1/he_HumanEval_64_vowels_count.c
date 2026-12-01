size_t sub_1119(char *s)
{
 size_t i, len, count = 0;

 if (s == NULL)
  return 0;

 len = strlen(s);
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
   if (i == len - 1)
    count++;
   break;
  }
 }
 return count;
}
