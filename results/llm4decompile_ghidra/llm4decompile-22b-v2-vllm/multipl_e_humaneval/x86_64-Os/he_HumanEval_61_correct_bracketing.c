int check_brackets(char *str)
{
 int bracket_count = 0;

 if (str == NULL)
  return 1;

 for (int i = 0; str[i] != '\0'; i++)
 {
  if (str[i] == '(')
   bracket_count++;
  else if (str[i] == ')')
  {
   bracket_count--;
   if (bracket_count < 0)
    return 0;
  }
 }

 if (bracket_count == 0)
  return 1;

 return 0;
}
