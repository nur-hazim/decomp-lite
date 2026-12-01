void to_uppercase(char *str)
{
  char *p;
  
  for (p = str; *p != '\0'; p++) {
    if (*p > '`' && *p < '{') {
      *p = *p - 0x20;
    }
  }
} //fixed
