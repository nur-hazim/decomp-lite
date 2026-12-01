#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_10_make_palindrome(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *__dest;
  size_t sVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  if (param_1 == (char *)0x0) {
    __dest = (char *)0x0;
  }
  else {
    sVar3 = strlen(param_1);
    iVar2 = (int)sVar3;
    for (local_24 = 0; local_24 < iVar2; local_24 = local_24 + 1) {
      bVar1 = true;
      local_1c = iVar2;
      for (local_20 = local_24; local_1c = local_1c + -1, local_20 < local_1c;
          local_20 = local_20 + 1) {
        if (param_1[local_20] != param_1[local_1c]) {
          bVar1 = false;
          break;
        }
      }
      if (bVar1) break;
    }
    __dest = malloc((long)(local_24 + iVar2 + 1));
    if (__dest == (char *)0x0) {
      __dest = (char *)0x0;
    }
    else {
      strcpy(__dest,param_1);
      for (local_18 = 0; local_18 < local_24; local_18 = local_18 + 1) {
        __dest[local_18 + iVar2] = param_1[(local_24 + -1) - local_18];
      }
      __dest[local_24 + iVar2] = '\0';
    }
  }
  return __dest;
}
