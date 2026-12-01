int
parse_cmd(char *cmd, int i, int *len, int *from, int *to, int *flags)
{
 int result;

 if (cmd[i] == '^') {
  *flags = 1;
  i++;
 } else {
  *flags = 0;
 }
 switch (cmd[i]) {
 case ' ':
  *len = 1;
  result = 3;
  break;
 case '%':
  i++;
  *len = 2;
  switch (cmd[i]) {
  case 'c':
   result = 1;
   break;
  case 'd':
   result = 2;
   break;
  case 'i':
   result = 5;
   break;
  case 'p':
   result = 6;
   break;
  case 'P':
   result = 7;
   break;
  case 'C':
   result = 4;
   break;
  case 't':
   result = 9;
   break;
  default:
   *from = i;
   *to = i;
   result = 8;
  }
  break;
 case '[':
  *from = i + 2;
  while (cmd[i] != '\0' && cmd[i] != ']')
   i++;
  *to = i - 1;
  *len = *to - *from + 1;
  result = 8;
  break;
 default:
  *len = 1;
  *from = i;
  *to = i;
  result = 8;
 }
 return result;
}
