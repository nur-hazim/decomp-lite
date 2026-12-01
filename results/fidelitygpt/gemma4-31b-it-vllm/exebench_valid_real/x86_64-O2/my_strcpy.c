void strcpy(char *dest, const char *src) //fixed
{
  int i; //fixed
  
  if (*src != '\0') { //fixed
    i = 0;
    do {
      dest[i] = src[i]; //fixed
      i = i + 1;
    } while (src[i] != '\0'); //fixed
    dest[i] = '\0'; //fixed
  }
  else {
    *dest = '\0';
  }
} //fixed
