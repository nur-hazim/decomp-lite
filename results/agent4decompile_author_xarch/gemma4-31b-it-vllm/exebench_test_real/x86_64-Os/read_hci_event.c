#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;

int read_hci_event(int param_1, char *param_2, int param_3)
{
  ssize_t sVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 < 1) {
LAB_00101129:
    iVar2 = -1;
  }
  else {
    do {
      sVar1 = read(param_1, param_2, 1);
      if ((int)sVar1 < 1) goto LAB_00101129;
    } while (*param_2 != '\x04');
    iVar2 = 1;
    do {
      sVar1 = read(param_1, param_2 + iVar2, (size_t)(3 - iVar2));
      if ((int)sVar1 < 1) goto LAB_00101129;
      iVar2 = iVar2 + (int)sVar1;
    } while (iVar2 < 3);
    uVar3 = (uint)(param_3 - 3);
    if ((int)(uint)(byte)param_2[2] <= (int)(param_3 - 3)) {
      uVar3 = (uint)(byte)param_2[2];
    }
    for (; iVar2 - 2 <= (int)uVar3; iVar2 = iVar2 + (int)sVar1) {
      sVar1 = read(param_1, param_2 + iVar2, (size_t)(uVar3 - (iVar2 - 3)));
      if ((int)sVar1 < 1) goto LAB_00101129;
    }
  }
  return iVar2;
}
