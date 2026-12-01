undefined8 truncate_string_at_char(char *str, char delimiter, undefined8 return_val)
{
  char *last_occurrence;
  
  last_occurrence = strrchr(str, delimiter);
  if (last_occurrence != NULL) {
    *last_occurrence = '\0';
  }
  return return_val;
} //fixed
