#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_61_correct_bracketing(const char *input)
{
  if (input == NULL) {
    return true;
  }
  
  int balance = 0;
  for (int i = 0; input[i] != '\0'; i++) {
    if (input[i] == '(') {
      balance++;
    }
    else if (input[i] == ')') {
      balance--;
      if (balance < 0) {
        return false;
      }
    }
  }
  
  return balance == 0;
}
