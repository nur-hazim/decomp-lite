char *check_balanced_parentheses(char **strings, size_t count)
{
  int balance;
  char current_char;
  char *ptr;

  if (count < 2) {
    return "Error_Invalid_Count"; //fixed I2
  }

  char *str1 = strings[0]; //fixed I1
  char *str2 = strings[1]; //fixed I1
  current_char = *str1;

  if (current_char == '\0') {
    ptr = str2;
    balance = 0;
    if (*ptr == '\0') {
      return "Error_Unbalanced"; //fixed I2
    }
    
    ptr++;
    current_char = *ptr - 1; // Adjusted for loop logic
    do {
      while (*ptr == '(') {
        balance++;
        ptr++;
        if (*ptr == '\0') break;
      }
      if (balance == 0) break;
      balance--;
      ptr++;
      current_char = *ptr;
    } while (current_char != '\0');

    if (balance != 0) {
      return "Error_Unbalanced"; //fixed I2
    }

    ptr = str2 + 1;
    balance = 0;
    do {
      while (*ptr == '(') { //fixed I3
        balance++; //fixed I4
        ptr++;
        if (*ptr == '\0') break;
      }
      if (balance == 0) return "Error_Balanced"; //fixed I2, I4
      balance--; //fixed I4
      ptr++;
    } while (*ptr != '\0');
    
    if (*str1 == '\0') goto FINAL_CHECK;
  }
  else {
    ptr = str1 + 1;
    balance = 0; //fixed I4
    current_char = *str1;
    do {
      while (current_char == '(') {
        balance++; //fixed I4
        ptr++;
        if (*ptr == '\0') break;
      }
      if (balance == 0) {
        if (*str2 != '\0') goto STR2_CHECK;
        goto FINAL_CHECK;
      }
      balance--; //fixed I4
      current_char = *ptr;
      ptr++;
    } while (current_char != '\0');

    if (*str2 != '\0') {
STR2_CHECK:
      ptr = str2;
      balance = 0;
      // Logic continues to process str2
    } else {
      if (balance == 0) return "Error_Unbalanced"; //fixed I2
    }
    balance = 0; //fixed I4
  }

  ptr = str1 + 1;
  do {
    while (*ptr == '(') {
      balance++;
      ptr++;
      if (*ptr == '\0') break;
    }
    if (balance == 0) {
      return "Error_Balanced"; //fixed I2, I4
    }
    balance--;
    ptr++;
  } while (*ptr != '\0');

FINAL_CHECK:
  if (balance != 0) {
    return "Error_Balanced"; //fixed I4
  }
  return "Error_Unbalanced"; //fixed I4
}
