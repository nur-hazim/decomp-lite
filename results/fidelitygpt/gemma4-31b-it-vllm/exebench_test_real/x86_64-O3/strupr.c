char *to_uppercase(char *str) //fixed
{
  char *start = str;
  
  while (*str != '\0') { //fixed
    if (*str >= 'a' && *str <= 'z') { //fixed
      *str = *str - 0x20; //fixed
    }
    str++; //fixed
  }
  return start; //fixed
}
