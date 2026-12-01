void strcpy(char *dest, char *src)
{
  if (src == NULL) {
    return;
  }
  while (*src != '\0') {
    *dest = *src;
    dest++;
    src++;
  }
  *dest = '\0';
} //fixed
