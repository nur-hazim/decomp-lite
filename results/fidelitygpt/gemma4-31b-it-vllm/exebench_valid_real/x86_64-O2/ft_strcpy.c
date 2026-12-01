void strcpy(char *dest, const char *src) //fixed
{
  int i; //fixed
  
  if (*src != '\0') { //fixed
    i = 0; //fixed
    do {
      dest[i] = *src; //fixed
      i = i + 1; //fixed
      src = src + 1; //fixed
    } while (*src != '\0'); //fixed
    dest[i] = '\0'; //fixed
  }
  else {
    *dest = '\0'; //fixed
  }
} //fixed
