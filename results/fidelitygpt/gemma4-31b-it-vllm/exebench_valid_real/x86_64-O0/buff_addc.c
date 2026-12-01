char *set_char_and_null(char *str, int pos, char val) //fixed
{
  int offset = pos - (int)str; //fixed
  if (offset > 0) {
    if (offset == 1) {
      *str = 0;
      str++; //fixed
    }
    else {
      *str = val;
      str[1] = 0; //fixed
      str++; //fixed
    }
  }
  return str; //fixed
}
