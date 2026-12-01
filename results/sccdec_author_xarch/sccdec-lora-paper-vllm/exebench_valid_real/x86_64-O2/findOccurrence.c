 int isHuman(char *str, int *i, int *count)
{
  if (str == NULL)
    return (1);
  while (str[*i] == str[*i + 1])
    {
      *count = *count + 1;
      *i = *i + 1;
      if (str[*i] == '\0')
 return (1);
    }
  return (0);
}
