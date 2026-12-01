bool is_balanced_parentheses(char *str)
{
  int balance = 0;
  
  if (str == NULL) {
    return true;
  }

  while (*str != '\0') {
    if (*str == '(') {
      balance++;
    }
    else if (*str == ')') {
      balance--;
      if (balance < 0) {
        return false;
      }
    }
    str++;
  }
  
  return balance == 0;
} //fixed
