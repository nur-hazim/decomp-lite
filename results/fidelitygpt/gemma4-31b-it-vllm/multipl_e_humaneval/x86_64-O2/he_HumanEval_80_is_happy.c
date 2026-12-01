bool check_pattern(char *str)
{
  size_t len;
  char *current;
  char *end_ptr;

  if (str == NULL) { //fixed
    return false;
  }
  len = strlen(str);
  if (len < 3) {
    return false;
  }
  end_ptr = str + (len - 2);
  while (str != end_ptr) { //fixed
    if (str[0] == str[1]) {
      return false;
    }
    if (str[1] == str[2]) {
      return false;
    }
    if (str[0] == str[2]) {
      break;
    }
    str++;
  }
  return (str == end_ptr); //fixed
} //fixed
