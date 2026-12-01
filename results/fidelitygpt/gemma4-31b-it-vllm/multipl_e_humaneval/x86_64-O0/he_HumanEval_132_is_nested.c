bool check_bracket_sequence(char *str) //fixed
{
  int state;
  int i;
  
  if (str != NULL) {
    state = 0;
    for (i = 0; str[i] != '\0'; i++) { //fixed
      if ((state == 0) && (str[i] == '[')) { //fixed
        state = 1;
      }
      else if ((state == 1) && (str[i] == '[')) { //fixed
        state = 2;
      }
      else if ((state == 2) && (str[i] == ']')) { //fixed
        state = 3;
      }
      else if ((state == 3) && (str[i] == ']')) { //fixed
        return true;
      }
    }
  }
  return false;
} //fixed
