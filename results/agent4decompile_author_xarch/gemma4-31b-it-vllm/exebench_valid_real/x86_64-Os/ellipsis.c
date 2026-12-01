#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t byte;
typedef uint64_t undefined8;

undefined8 ellipsis(byte *param_1, int param_2)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  
  if ((-1 < param_2) && (param_1 != (byte *)0x0)) {
    if (param_2 < 3) {
      param_1[param_2] = 0;
    }
    else {
      iVar3 = param_2 + -3;
      bVar2 = 0;
      pbVar1 = param_1;
      while( true ) {
        if ((iVar3 == 0) || (*pbVar1 == 0)) break;
        iVar3 = iVar3 + -1;
        bVar2 = (bVar2 ^ 1) & (*pbVar1 >> 7);
        pbVar1 = pbVar1 + 1;
      }
      if ((*pbVar1 != 0) && (((pbVar1[1] != 0 && (pbVar1[2] != 0)) && (pbVar1[3] != 0)))) {
        param_1[param_2] = 0;
        pbVar1[1] = 0x2e;
        pbVar1[2] = 0x2e;
        if ((bVar2 == 0) && ((char)*pbVar1 < '\0')) {
          *pbVar1 = 0x2e;
        }
      }
    }
    return 1;
  }
  return 0;
}
