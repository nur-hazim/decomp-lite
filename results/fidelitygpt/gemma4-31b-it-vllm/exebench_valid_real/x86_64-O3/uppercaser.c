void to_uppercase(char *str) //fixed
{
  char c; //fixed
  
  c = *str;
  while (c != '\0') { //fixed
    if (c >= 'a' && c <= 'z') { //fixed
      *str = c - 0x20; //fixed
    }
    str++; //fixed
    c = *str; //fixed
  } //fixed
} //fixed
