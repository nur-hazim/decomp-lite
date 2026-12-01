char * parse_sign(char *str, int *sign) //fixed
{
  if (*str == '-') {
    *sign = -1; //fixed
    str = str + 1;
  }
  else {
    *sign = 1;
  }
  return str;
} //fixed
