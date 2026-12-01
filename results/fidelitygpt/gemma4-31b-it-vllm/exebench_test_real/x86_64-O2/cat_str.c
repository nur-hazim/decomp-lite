void strcpy(char *dest, char *src) //fixed
{
  while (*src != '\0') {
    *dest = *src;
    dest++;
    src++;
  }
  *dest = '\0';
} //fixed
