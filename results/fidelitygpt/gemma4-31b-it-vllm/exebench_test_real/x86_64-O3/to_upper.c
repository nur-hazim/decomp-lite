void to_lowercase(char *str) //fixed
{
  char c; //fixed
  
  c = *str;
  while (c != '\0') { //fixed
    if (c >= 'A' && c <= 'Z') { //fixed
      *str = c + 32; //fixed
    }
    str++; //fixed
    c = *str; //fixed
  } //fixed
} //fixed
