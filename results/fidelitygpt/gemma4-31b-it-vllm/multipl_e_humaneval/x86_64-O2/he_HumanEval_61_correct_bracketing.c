bool is_balanced_parentheses(char *str) //fixed
{
  char current_char;
  int balance_count;
  
  if (str == NULL || *str == '\0') {
    return true;
  }

  current_char = *str;
  str = str + 1;
  balance_count = 0;

  while (current_char != '\0') {
    if (current_char == '(') {
      balance_count++;
    } else if (current_char == ')') {
      balance_count--;
      if (balance_count < 0) {
        return false;
      }
    }
    current_char = *str;
    str = str + 1;
  }

  return balance_count == 0;
} //fixed
