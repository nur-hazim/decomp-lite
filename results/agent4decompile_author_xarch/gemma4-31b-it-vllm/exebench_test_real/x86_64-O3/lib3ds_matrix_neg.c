#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

static uint DAT_00102000 = 0;

void lib3ds_matrix_neg(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = DAT_00102000;
  uVar2 = param_1[1] ^ DAT_00102000;
  uVar3 = param_1[2] ^ DAT_00102000;
  uVar4 = param_1[3] ^ DAT_00102000;
  *param_1 = *param_1 ^ DAT_00102000;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = param_1[4] ^ uVar1;
  param_1[5] = param_1[5] ^ uVar1;
  param_1[6] = param_1[6] ^ uVar1;
  param_1[7] = param_1[7] ^ uVar1;
  param_1[8] = param_1[8] ^ uVar1;
  param_1[9] = param_1[9] ^ uVar1;
  param_1[10] = param_1[10] ^ uVar1;
  param_1[11] = param_1[11] ^ uVar1;
  param_1[12] = uVar1 ^ param_1[12];
  param_1[13] = uVar1 ^ param_1[13];
  param_1[14] = uVar1 ^ param_1[14];
  param_1[15] = uVar1 ^ param_1[15];
}
