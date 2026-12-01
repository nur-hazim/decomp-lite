#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int64_t c_insensitive(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  
  cVar2 = *param_1;
  pcVar4 = param_1;
  if (cVar2 == '\0') {
    cVar2 = *param_2;
    pcVar4 = param_2;
    if (cVar2 != '\0') goto LAB_00101140;
  }
  else {
    do {
      while (0x19 < (byte)(cVar2 + 0x9fU)) {
        cVar2 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
        if (cVar2 == '\0') goto LAB_00101131;
      }
      *pcVar4 = cVar2 + -0x20;
      cVar2 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
LAB_00101131:
    cVar2 = *param_2;
    pcVar5 = param_2;
    while (pcVar4 = pcVar5, cVar2 != '\0') {
LAB_00101140:
      while (0x19 < (byte)(cVar2 + 0x9fU)) {
        cVar2 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
        if (cVar2 == '\0') goto LAB_00101159;
      }
      pcVar5 = pcVar4 + 1;
      *pcVar4 = cVar2 + -0x20;
      cVar2 = *pcVar5;
    }
LAB_00101159:
    cVar2 = *param_1;
    if (cVar2 != '\0') {
      lVar3 = 0;
      do {
        cVar1 = param_2[lVar3];
        if (cVar1 == '\0') {
          return 0;
        }
        if (cVar1 < cVar2) {
          return 1;
        }
        if (cVar2 < cVar1) {
          return (int64_t)0xffffffff;
        }
        lVar3 = lVar3 + 1;
        cVar2 = param_1[lVar3];
      } while (cVar2 != '\0');
    }
  }
  return 0;
}
