void replace_last_char_with_s(char *str)
{
  char *ptr;
  
  for (ptr = str; *ptr != '\0'; ptr++) {
  }
  ptr[-1] = 's';
} //fixed
