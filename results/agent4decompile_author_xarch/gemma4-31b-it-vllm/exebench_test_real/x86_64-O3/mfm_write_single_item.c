#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint16_t undefined2;

extern undefined2 DAT_00102000;
extern undefined2 DAT_00102002;

void mfm_write_single_item(undefined1 *param_1, char *param_2)
{
  undefined2 uVar1;
  undefined2 uVar2;
  char *pcVar3;
  char cVar4;
  
  *param_1 = 0x22;
  uVar2 = DAT_00102002;
  uVar1 = DAT_00102000;
  pcVar3 = (char *)(param_1 + 1);
  cVar4 = *param_2;
  while (cVar4 != '\0') {
    while (cVar4 != '\"') {
      if (cVar4 == '\\') {
        *(undefined2 *)pcVar3 = uVar1;
        pcVar3 = pcVar3 + 2;
      }
      else {
        *pcVar3 = cVar4;
        pcVar3 = pcVar3 + 1;
      }
      param_2 = param_2 + 1;
      cVar4 = *param_2;
      if (cVar4 == '\0') goto LAB_001011b7;
    }
    param_2 = param_2 + 1;
    *(undefined2 *)pcVar3 = uVar2;
    pcVar3 = pcVar3 + 2;
    cVar4 = *param_2;
  }
LAB_001011b7:
  pcVar3[0] = '\"';
  pcVar3[1] = ' ';
  return;
}
