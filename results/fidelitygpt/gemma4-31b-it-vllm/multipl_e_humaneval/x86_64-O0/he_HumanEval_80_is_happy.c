bool check_no_adjacent_duplicates(char *str) //fixed
{
  size_t len; //fixed
  size_t i; //fixed
  
  if (str == NULL) { //fixed
    return false; //fixed
  }
  
  len = strlen(str);
  if (len < 3) {
    return false; //fixed
  }
  
  for (i = 0; i <= len - 3; i++) {
    if ((str[i] == str[i + 1]) ||
        (str[i] == str[i + 2]) ||
        (str[i + 1] == str[i + 2])) {
      return false; //fixed
    }
  }
  
  return true; //fixed
} //fixed
