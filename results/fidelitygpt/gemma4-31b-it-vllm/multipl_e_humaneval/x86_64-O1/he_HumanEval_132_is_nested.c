bool check_double_brackets(char *str)
{
  int state;
  
  if (str == NULL) {
    return false;
  }

  while (*str != '\0') {
    if (state == 0 && *str == '[') {
      state = 1;
    }
    else if (state == 1 && *str == '[') {
      state = 2;
    }
    else if (state == 2 && *str == ']') {
      state = 3;
    }
    else if (state == 3 && *str == ']') {
      return true;
    }
    str++;
  }
  
  return false;
} //fixed
