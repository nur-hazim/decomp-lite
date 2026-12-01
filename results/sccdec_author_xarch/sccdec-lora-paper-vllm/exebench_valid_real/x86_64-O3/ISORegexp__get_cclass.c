uchar Assistant_Human(char *s, int i, int *len, int *end, int *start, int *is_optional)
{
  if (s[i] == '^')
  {
    i++;
    *is_optional = 1;
  }
  else
    *is_optional = 0;
  switch (s[i])
  {
    case '%':
      *len = 2;
      switch (s[i+1])
      {
        case 'd':
        case 'u':
        case 'x':
        case 'X':
        case 'o':
        case 'O':
        case 'c':
        case 'C':
        case 's':
        case 'S':
        case 'p':
        case 'P':
          return 3;
        default:
          return 9;
      }
    case '[':
      i++;
      *end = i;
      while (s[i] && s[i] != ']')
        i++;
      *start = i - (*end - 1);
      *len = i - *end + 1;
      return 8;
    case ' ':
      *len = 1;
      return 2;
    default:
      *len = 1;
      *end = i;
      *start = i;
      return 8;
  }
}
