uchar Assistant_Human(char *s, int i, int *len, int *end, int *start, int *is_optional)
{
  if (s[i] == '^')
  {
    i++;
    *is_optional = 1;
  }
  else
    *is_optional = 0;
  if (s[i] == '%')
  {
    *len = 2;
    switch (s[i+1])
    {
      case 'd': return 1;
      case 's': return 2;
      case 'c': return 3;
      case 'u': return 4;
      case 'C': return 5;
      case 'U': return 6;
      case 'S': return 7;
      case 'p': return 8;
      case 'P': return 9;
    }
  }
  else if (s[i] == '[')
  {
    i++;
    *end = i;
    while (s[i] && s[i] != ']')
      i++;
    *start = *end;
    *end = i;
    *len = *end - *start + 1;
    return 8;
  }
  else if (s[i] == ' ')
  {
    *len = 1;
    return 8;
  }
  else
  {
    *len = 1;
    *end = i;
    *start = i;
    return 8;
  }
}
