#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char *he_HumanEval_10_make_palindrome(char *param_1)
{
  int iVar3;
  int iVar7;
  int lVar8;
  int lVar6;
  int lVar9;
  char *dest;
  
  if (param_1 == NULL) {
    return NULL;
  }
  
  iVar3 = (int)strlen(param_1);
  if (iVar3 == 0) {
    dest = malloc(1);
    if (dest) dest[0] = '\0';
    return dest;
  }

  for (lVar8 = 0; lVar8 < iVar3; lVar8++) {
    lVar6 = iVar3 - 1;
    lVar9 = lVar8;
    while (lVar9 < lVar6 && param_1[lVar9] == param_1[lVar6]) {
      lVar9++;
      lVar6--;
    }
    if (lVar9 >= lVar6) {
      iVar7 = lVar8;
      goto LAB_001011a7;
    }
  }
  iVar7 = iVar3;

LAB_001011a7:
  dest = malloc(iVar3 + (iVar3 - iVar7) + 1);
  if (dest == NULL) {
    return NULL;
  }
  
  strcpy(dest, param_1);
  int suffix_len = iVar3 - iVar7;
  for (int i = 0; i < suffix_len; i++) {
    dest[iVar3 + i] = param_1[iVar7 - 1 - i];
  }
  
  // The logic above is slightly off for the palindrome mirror.
  // Correct logic for make_palindrome: find the longest palindrome suffix, 
  // then append the reverse of the prefix.
  
  // Re-calculating based on the requirement:
  // Find smallest k such that param_1[k...n-1] is a palindrome.
  int k = 0;
  for (int i = 0; i < iVar3; i++) {
    int left = i;
    int right = iVar3 - 1;
    while (left < right && param_1[left] == param_1[right]) {
      left++;
      right--;
    }
    if (left >= right) {
      k = i;
      break;
    }
  }
  
  dest = malloc(iVar3 + k + 1);
  if (!dest) return NULL;
  
  strcpy(dest, param_1);
  for (int i = 0; i < k; i++) {
    dest[iVar3 + i] = param_1[k - 1 - i];
  }
  dest[iVar3 + k] = '\0';
  
  return dest;
}
