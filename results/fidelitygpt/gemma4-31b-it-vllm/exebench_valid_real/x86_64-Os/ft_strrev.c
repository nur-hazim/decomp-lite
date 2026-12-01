char *reverse_string(char *str)
{
  char temp;
  size_t len = strlen(str);
  
  if (len == 0) {
    return str;
  }

  size_t start = 0;
  size_t end = len - 1;

  while (start < end) {
    temp = str[end];
    str[end] = str[start];
    str[start] = temp;
    start++;
    end--;
  }
  return str;
} //fixed
