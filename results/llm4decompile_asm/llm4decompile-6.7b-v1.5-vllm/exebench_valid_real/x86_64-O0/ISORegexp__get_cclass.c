int sub_10f9(char *src, int i, int *len, int *start, int *end, int *is_percent)
{
 if(src[i] == '^')
 {
  i++;
  *is_percent = 1;
 }
 else
  *is_percent = 0;

 switch(src[i])
 {
  case '%':
   i++;
   *len = 2;
   switch(src[i])
   {
    case 'C':
     return 2;
    case 'd':
     return 1;
    case 'e':
     return 4;
    case 'f':
     return 5;
    case 'g':
     return 6;
    case 'G':
     return 7;
    case 'n':
     return 9;
    case 's':
     *start = i;
     *end = i;
     return 8;
   }
  case '[':
   *start = i + 2;
   while(src[i] && src[i] != ']')
    i++;
   *end = i - 1;
   *len = i - *start + 1;
   return 8;
  case ' ':
   *len = 1;
   return 3;
  default:
   *len = 1;
   *start = i;
   *end = i;
   return 8;
 }
}
