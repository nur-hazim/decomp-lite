void to_uppercase(char *str)
{
  char c;
  
  for (; (c = *str) != '\0'; str++) {
    if (c > '`') {
      *str = c - 32;
    }
  }
} //fixed
