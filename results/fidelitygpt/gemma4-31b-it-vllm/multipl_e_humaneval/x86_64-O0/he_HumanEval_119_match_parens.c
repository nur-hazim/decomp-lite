char *check_balanced_parentheses(char **strings, unsigned long count)
{
  int balance;
  bool is_balanced;
  int i;

  if (count > 1) {
    char *str1 = strings[0]; //fixed I1, I4
    char *str2 = strings[1]; //fixed I1, I4

    balance = 0;
    is_balanced = true; //fixed I4
    for (i = 0; str1[i] != '\0'; i++) { //fixed I1
      if (str1[i] == '(') { //fixed I1
        balance++;
      } else {
        balance--;
      }
      if (balance < 0) {
        is_balanced = false;
        break;
      }
    }

    if (is_balanced) {
      is_balanced = true; //fixed I3
      for (i = 0; str2[i] != '\0'; i++) { //fixed I1, I3
        if (str2[i] == '(') { //fixed I1
          balance++;
        } else {
          balance--;
        }
        if (balance < 0) {
          is_balanced = false;
          break;
        }
      }
      if (is_balanced && balance == 0) {
        return "SUCCESS"; //fixed I2
      }
    }

    balance = 0;
    is_balanced = true;
    for (i = 0; str2[i] != '\0'; i++) { //fixed I1
      if (str2[i] == '(') { //fixed I1
        balance++;
      } else {
        balance--;
      }
      if (balance < 0) {
        is_balanced = false;
        break;
      }
    }

    if (is_balanced) {
      is_balanced = true; //fixed I3
      for (i = 0; str1[i] != '\0'; i++) { //fixed I1, I3, I4
        if (str1[i] == '(') { //fixed I1
          balance++;
        } else {
          balance--;
        }
        if (balance < 0) {
          is_balanced = false;
          break;
        }
      }
      if (is_balanced && balance == 0) {
        return "SUCCESS"; //fixed I2
      }
    }
  }
  return "FAILURE"; //fixed I2
} //fixed
