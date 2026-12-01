char *parse_sign(char *str, int *sign)
{
  *sign = 1;
  if (*str == '-') {
    str = str + 1;
    *sign = -1;
  }
  return str;
} //fixed
