char *check_parentheses_balance(char **strings, size_t count)
{
  int balance;
  char current_char;
  char *ptr;
  char *str1;
  char *str2;

  if (count < 2) {
    return "Error_Invalid_Count"; //fixed
  }

  str1 = strings[0]; //fixed
  str2 = strings[1]; //fixed
  current_char = *str1;

  if (current_char == '\0') {
    current_char = *str2;
    balance = 0;
    if (current_char == '\0') {
      return "Error_Unbalanced"; //fixed
    }

    ptr = str2 + 1;
    do {
      while (current_char == '(') {
        current_char = *ptr;
        ptr++;
        balance++;
        if (current_char == '\0') break;
      }
      if (balance == 0) {
        ptr = str2 + 1;
        balance = 0;
        do {
          while (current_char == '(') { //fixed
            current_char = *ptr;
            ptr++;
            balance++;
            if (current_char == '\0') break;
          }
          if (balance == 0) {
            return "Error_Invalid_Format"; //fixed
          }
          balance--;
          current_char = *ptr;
          ptr++;
        } while (current_char != '\0');
        if (*str1 == '\0') {
          return "Error_Unbalanced"; //fixed
        }
        break;
      }
      balance--;
      current_char = *ptr;
      ptr++;
    } while (current_char != '\0');

    if (balance != 0) {
      return "Error_Unbalanced"; //fixed
    }
  }
  else {
    ptr = str1 + 1;
    balance = 0;
    current_char = *str1;
    do {
      while (current_char == '(') {
        current_char = *ptr;
        ptr++;
        balance++;
        if (current_char == '\0') break;
      }
      if (balance == 0) {
        if (*str2 != '\0') {
          ptr = str2 + 1;
          balance = 0;
          do {
            while (current_char == '(') {
              current_char = *ptr;
              ptr++;
              balance++;
              if (current_char == '\0') break;
            }
            if (balance == 0) {
              ptr = str1 + 1;
              balance = 0;
              do {
                while (current_char == '(') {
                  current_char = *ptr;
                  ptr++;
                  balance++;
                  if (current_char == '\0') break;
                }
                if (balance == 0) {
                  return "Error_Invalid_Format"; //fixed
                }
                balance--;
                current_char = *ptr;
                ptr++;
              } while (current_char != '\0');
              if (*str1 == '\0') {
                return "Error_Unbalanced"; //fixed
              }
              break;
            }
            balance--;
            current_char = *ptr;
            ptr++;
          } while (current_char != '\0');
        } else {
          return "Error_Unbalanced"; //fixed
        }
      }
      balance--;
      current_char = *ptr;
      ptr++;
    } while (current_char != '\0');

    if (*str2 == '\0') {
      if (balance == 0) {
        return "Error_Unbalanced"; //fixed
      }
    }
  }

  ptr = str1 + 1;
  balance = 0;
  do {
    while (current_char == '(') {
      current_char = *ptr;
      ptr++;
      balance++;
      if (current_char == '\0') break;
    }
    if (balance == 0) {
      return "Error_Invalid_Format"; //fixed
    }
    balance--;
    current_char = *ptr;
    ptr++;
  } while (current_char != '\0');

  return (balance == 0) ? "Error_Unbalanced" : "Error_Invalid_Format"; //fixed
}
