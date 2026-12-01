int
get_fmt_type(const char *str, int index, int *n, int *start, int *end,
      int *is_long)
{
 int i;

 i = index;
 if (str[i] == '^') {
  *is_long = 1;
  i++;
 }
 else {
  *is_long = 0;
 }

 if (str[i] == '%') {
  i++;
  *n = 2;
  switch (str[i]) {
  case 'd':
   *n = 2;
   break;
  case 'i':
   *n = 5;
   break;
  case 'u':
   *n = 4;
   break;
  case 'o':
   *n = 6;
   break;
  case 'x':
   *n = 7;
   break;
  case 'X':
   *n = 8;
   break;
  case 'c':
   *n = 1;
   break;
  case 's':
   *n = 9;
   break;
  case 'p':
   *n = 10;
   break;
  }
  *start = i;
  *end = i;
  return (*n);
 }
 else if (str[i] == '[') {
  *start = i + 2;
  while (str[i] && str[i] != ']')
   i++;
  *end = i - 1;
  *n = *end - *start + 1;
  return (8);
 }
 else if (str[i] == ' ') {
  *n = 1;
  return (3);
 }
 *n = 1;
 *start = i;
 *end = i;
 return (8);
}
