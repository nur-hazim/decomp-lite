
# 1 
void my_strcapitalize_check(char *str, int i, int *u)
{
  char c;

  c = str[i];
  if (c >= 'a' && c <= 'z')
    {
      if (*u == 1)
        {
          str[i] = str[i] + 'A' - 'a';
          *u = 0;
        }
    }
  else if (c >= '0' && c <= '9')
    {
      *u = 0;
    }
  else if (c < 'A' || c > 'Z')
    {
      *u = 1;
    }
}