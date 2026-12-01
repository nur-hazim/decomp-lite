void replace_char_with_null(char *str, char target)
{
  char *pos;
  
  pos = strchr(str, target);
  if (pos != NULL) {
    *pos = '\0';
  }
} //fixed
