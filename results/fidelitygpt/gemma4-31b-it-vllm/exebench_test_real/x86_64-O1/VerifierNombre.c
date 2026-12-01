int parse_integer(char *str, int *result)
{
  char current_char;
  
  *result = 0;
  current_char = *str;
  while (true) {
    if (current_char == '\0') {
      return 1;
    }
    str++;
    if (current_char < '0' || current_char > '9') break; //fixed I2
    *result = (current_char - '0') + (*result * 10); //fixed I2
    current_char = *str;
  }
  if (current_char != '-') {
    return 0;
  }
  *result = -(*result);
  return 1;
} //fixed
