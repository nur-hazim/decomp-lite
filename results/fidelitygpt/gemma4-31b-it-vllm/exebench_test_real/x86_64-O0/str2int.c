int is_numeric(char *str, int *value)
{
  int i;
  
  i = 0;
  *value = 0;
  while (str[i] != '\0') {
    if (str[i] < '0' || str[i] > '9') {
      break;
    }
    *value = *value * 10 + (str[i] - '0');
    i++;
  }
  
  if (str[i] == '\0') {
    return 0;
  }
  return 1;
} //fixed
