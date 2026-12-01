int
is_match(char *str, int *i, int *j)
{
 if (str == NULL)
  return 1;

 (*j)++;
 (*i)++;

 if (str[*i] == str[*j])
  return 1;

 return 0;
}
