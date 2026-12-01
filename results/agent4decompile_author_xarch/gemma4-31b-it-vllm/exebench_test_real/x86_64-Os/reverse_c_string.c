#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void reverse_c_string(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if (param_1 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    for (; pcVar2 = pcVar2 + -1, param_1 < pcVar2; param_1 = param_1 + 1) {
      cVar1 = *param_1;
      *param_1 = *pcVar2;
      *pcVar2 = cVar1;
    }
    return;
  }
  return;
}
