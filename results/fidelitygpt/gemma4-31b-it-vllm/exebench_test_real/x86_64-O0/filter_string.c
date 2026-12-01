long str_intersect_length(char *str1, char *str2)
{
  char *dest = str1;
  char *src = str1;
  char *ptr2;

  for (; *src != '\0'; src++) {
    ptr2 = str2;
    for (; *ptr2 != '\0' && *ptr2 != *src; ptr2++) {
    }
    if (*ptr2 != '\0') {
      *dest = *src;
      dest++;
    }
  }
  *dest = '\0';
  return (long)(dest - str1);
} //fixed
