int append_char(char *str, char c, int max_len)
{
  int len;
  
  if (str == NULL) {
    return 0;
  }
  
  for (len = 0; str[len] != '\0'; len++) {
  }
  
  if (len < max_len - 1) {
    str[len] = c;
    str[len + 1] = '\0';
    return 1;
  }
  
  return 0;
} //fixed
