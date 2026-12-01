bool is_balanced_parentheses(char *str)
{
  int balance;
  int i;

  if (str == NULL) {
    return true;
  }

  balance = 0;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == '(') {
      balance++;
    }
    else if (str[i] == ')') {
      balance--;
      if (balance < 0) {
        return false;
      }
    }
  }

  return balance == 0;
} //fixed
