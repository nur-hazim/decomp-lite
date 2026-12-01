#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void reverse_c_string(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    pcVar2 = param_1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    if (param_1 < pcVar2 + -1) {
      do {
        cVar1 = *param_1;
        pcVar4 = param_1 + 1;
        *param_1 = *pcVar3;
        pcVar2 = pcVar3 + -1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar2;
        param_1 = pcVar4;
      } while (pcVar4 < pcVar2);
    }
  }
  return;
}
