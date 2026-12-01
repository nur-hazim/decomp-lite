char *strcpy(char *dest, char *src)
{
  char c;

  if ((dest == (char *)0x0) || (src == (char *)0x0)) //fixed
  {
    return (char *)0x0; //fixed
  }
  else {
    do {
      c = *dest = *src; //fixed
      src++; //fixed
      dest++; //fixed
    } while (c != '\0'); //fixed
  }
  return dest; //fixed
} //fixed
