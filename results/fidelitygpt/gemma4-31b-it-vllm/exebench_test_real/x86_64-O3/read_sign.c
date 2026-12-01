char *parse_sign(char *str, int *sign)
{
  int s;

  s = 1;
  if (*str == '-') {
    str = str + 1;
    s = -1; //fixed
  }
  *sign = s;
  return str;
} //fixed
