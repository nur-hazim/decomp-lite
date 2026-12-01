void truncate_string_at_char(char *str, char target)
{
  char *last_occurrence;
  
  last_occurrence = strrchr(str, target);
  if (last_occurrence != NULL) {
    *last_occurrence = '\0';
  }
} //fixed
