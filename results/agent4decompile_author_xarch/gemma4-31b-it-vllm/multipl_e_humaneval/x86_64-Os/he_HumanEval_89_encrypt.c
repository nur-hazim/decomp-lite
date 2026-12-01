#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

char* he_HumanEval_89_encrypt(char *param_1)
{
  size_t sVar3;
  char cVar2;
  char *pvVar4;
  size_t sVar5;
  
  if (param_1 == NULL) {
    return NULL;
  }
  
  sVar3 = strlen(param_1);
  pvVar4 = (char *)malloc(sVar3 + 1);
  if (pvVar4 == NULL) {
    return NULL;
  }
  
  for (sVar5 = 0; sVar5 < sVar3; sVar5++) {
    cVar2 = param_1[sVar5];
    if (cVar2 >= 'a' && cVar2 <= 'z') {
      pvVar4[sVar5] = (char)((cVar2 - 'a' + 4) % 26 + 'a');
    }
    else if (cVar2 >= 'A' && cVar2 <= 'Z') {
      pvVar4[sVar5] = (char)((cVar2 - 'A' + 4) % 26 + 'A');
    }
    else {
      pvVar4[sVar5] = cVar2;
    }
  }
  pvVar4[sVar3] = '\0';
  return pvVar4;
}
