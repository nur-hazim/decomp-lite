int string_to_int(char *str, int *result)
{
  char c;
  
  *result = 0;
  c = *str;
  if (c == '\0') {
    return 0;
  }
  do {
    if (c < '0' || c > '9') {
      return 1;
    }
    *result = (*result * 10) + (c - '0');
    str++;
    c = *str;
  } while (c != '\0');
  return 0;
} //fixed
