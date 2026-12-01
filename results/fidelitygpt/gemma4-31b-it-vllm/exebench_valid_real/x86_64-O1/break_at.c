void replace_char_with_null(char *str, char target)
{
  char *ptr;
  
  ptr = strchr(str, target);
  if (ptr != NULL) {
    *ptr = '\0';
  }
} //fixed
