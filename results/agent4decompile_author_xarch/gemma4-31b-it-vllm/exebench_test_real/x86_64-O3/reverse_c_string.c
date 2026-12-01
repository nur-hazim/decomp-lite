#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void reverse_c_string(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 != (char *)0x0) {
    pcVar3 = param_1;
    pcVar2 = param_1;
    if (*param_1 == '\0') goto LAB_00101144;
    do {
      pcVar2 = pcVar3;
      pcVar3 = pcVar2 + 1;
    } while (pcVar2[1] != '\0');
    pcVar3 = param_1;
    if (param_1 < pcVar2) {
      do {
        cVar1 = *pcVar3;
        param_1 = pcVar3 + 1;
        *pcVar3 = *pcVar2;
        *pcVar2 = cVar1;
LAB_00101144:
        pcVar2 = pcVar2 + -1;
        pcVar3 = param_1;
      } while (param_1 < pcVar2);
    }
  }
  return;
}
