#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t byte;

void fisica_regla1(byte *param_1, byte *param_2, byte *param_3, byte *param_4)
{
  byte bVar1;
  bool bVar2;
  
  *param_4 = *param_1;
LAB_00101138:
  do {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    if (bVar1 == 0) goto LAB_00101164;
    if (bVar1 == 0x4f) goto LAB_0010115a;
    if ((char)bVar1 < 'P') {
      if (bVar1 == 0x49) goto LAB_0010115a;
      if ('I' < (char)bVar1) goto LAB_00101138;
      bVar2 = (bVar1 & 0xfb) == 0x41;
    }
    else {
      bVar2 = bVar1 == 0x55;
    }
    if (bVar2) {
LAB_0010115a:
      param_4[1] = bVar1;
LAB_00101164:
      param_4[2] = *param_2;
      bVar1 = *param_3;
      param_4[4] = 0;
      param_4[3] = bVar1;
      return;
    }
  } while( true );
}
