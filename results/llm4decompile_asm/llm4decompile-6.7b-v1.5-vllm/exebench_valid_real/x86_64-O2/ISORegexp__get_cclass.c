int
regcomp(char *regexp, int n, int *startp, int *endp, int *endcsp, int *notokp)
{
 int i, j;

 i = n;
 if (regexp[i] == '^') {
  i++;
  *notokp = 1;
 }
 switch (regexp[i]) {
 case '%':
  *startp = 2;
  switch (regexp[++i]) {
  case 's':
   return 1;
  case 'w':
   return 2;
  case 'd':
   return 3;
  case 'C':
   return 4;
  case 'c':
   return 5;
  case 'p':
   return 6;
  case 'P':
   return 7;
  case 'S':
   return 8;
  case 'b':
   return 9;
  }
  break;
 case '[':
  i++;
  *startp = i;
  while (regexp[i] && regexp[i] != ']')
   i++;
  *endp = i;
  *startp = i - *startp + 1;
  break;
 case ' ':
  *startp = 1;
  break;
 default:
  *startp = 1;
  break;
 }
 *endp = i;
 return 8;
}
