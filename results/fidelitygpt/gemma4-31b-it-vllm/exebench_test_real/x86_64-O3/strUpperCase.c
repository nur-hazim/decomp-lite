void to_lowercase(char *str) //fixed
{
  char current_char; //fixed
  
  current_char = *str;
  while (current_char != '\0') { //fixed
    if (current_char > '`') { //fixed
      *str = current_char - 0x20; //fixed
    }
    str++; //fixed
    current_char = *str; //fixed
  }
} //fixed
