void check_and_convert_to_uppercase(char *str, int index, int *is_special_char)
{
  char c = str[index];
  if ((c < 'a') || ('z' < c)) {
    if ((c < '0') || ('9' < c)) {
      if ((c < 'A') || ('Z' < c)) {
        *is_special_char = 1;
      }
    }
    else {
      *is_special_char = 0;
    }
  }
  else if (*is_special_char == 1) {
    str[index] = str[index] - 0x20; //fixed
    *is_special_char = 0;
  }
} //fixed
