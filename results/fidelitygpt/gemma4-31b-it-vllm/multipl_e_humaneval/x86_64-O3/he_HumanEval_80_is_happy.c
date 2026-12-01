bool check_pattern(char *str)
{
  size_t len;
  char *current = str;
  char *end_ptr;

  if (str == NULL) { //fixed
    return false;
  }

  len = strlen(str);
  if (len < 3) {
    return false;
  }

  end_ptr = str + (len - 2);
  while (current != end_ptr) { //fixed
    if (current[0] == current[1]) {
      return false;
    }
    if (current[1] == current[2]) {
      return false;
    }
    if (current[0] == current[2]) {
      return true;
    }
    current++;
  }

  return false;
} //fixed
