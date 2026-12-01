char *check_parentheses_balance(char **strings, ulong count)
{
  int balance;
  char *str1;
  char *str2;
  
  if (count <= 1) {
    return "fail"; //fixed
  }

  str1 = strings[0]; //fixed
  str2 = strings[1]; //fixed
  balance = 0;

  for (int i = 0; str1[i] != '\0'; i++) {
    if (str1[i] == '(') {
      balance++;
    } else {
      if (balance == 0) return "fail"; //fixed
      balance--;
    }
  }

  for (int i = 0; str2[i] != '\0'; i++) {
    if (str2[i] == '(') {
      balance++;
    } else {
      if (balance == 0) return "fail"; //fixed
      balance--;
    }
  }

  if (balance != 0) {
    balance = 0;
    for (int i = 0; str2[i] != '\0'; i++) {
      if (str2[i] == '(') {
        balance++;
      } else {
        if (balance == 0) return "fail"; //fixed
        balance--;
      }
    }
    for (int i = 0; str1[i] != '\0'; i++) {
      if (str1[i] == '(') {
        balance++;
      } else {
        if (balance == 0) return "fail"; //fixed
        balance--;
      }
    }
    if (balance != 0) {
      return "fail"; //fixed
    }
  }

  return "success"; //fixed
} //fixed
