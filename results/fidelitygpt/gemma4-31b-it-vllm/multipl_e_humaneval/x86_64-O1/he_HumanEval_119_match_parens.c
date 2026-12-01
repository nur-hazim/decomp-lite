char *check_parentheses_balance(char **strings, ulong count)
{
  int balance; //fixed
  char *str1; //fixed
  char *str2; //fixed
  char current_char; //fixed

  if (count < 2) {
    return "Error: Insufficient strings"; //fixed
  }

  str1 = strings[0]; //fixed
  str2 = strings[1]; //fixed
  
  balance = 0;
  current_char = *str1;
  while (current_char != '\0') {
    if (current_char == '(') {
      balance++;
    } else {
      balance--;
      if (balance < 0) {
        return "Error: Unbalanced parentheses"; //fixed
      }
    }
    current_char = *++str1; //fixed
  }

  current_char = *str2;
  while (current_char != '\0') {
    if (current_char == '(') {
      balance++;
    } else {
      balance--;
      if (balance < 0) {
        return "Error: Unbalanced parentheses"; //fixed
      }
    }
    current_char = *++str2; //fixed
  }

  if (balance == 0) {
    return "Success: Balanced"; //fixed
  }

  return "Error: Unbalanced parentheses"; //fixed
} //fixed
