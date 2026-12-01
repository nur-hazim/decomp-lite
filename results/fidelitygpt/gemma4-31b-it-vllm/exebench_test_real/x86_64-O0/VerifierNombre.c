int parse_integer(char *str, int *result)
{
  int index;
  
  index = 0;
  *result = 0;
  while (true) {
    if (str[index] == '\0') { //fixed
      return 1;
    }
    if ((str[index] < '0') || ('9' < str[index])) break; //fixed
    *result = *result * 10 + (str[index] - '0'); //fixed
    index = index + 1;
  }
  if (str[index] == '-') { //fixed
    *result = -*result;
    return 1;
  }
  return 0;
} //fixed
