#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

static ulong DAT_00102000 = 0;

void cquat_conjugate(ulong *param_1, ulong *param_2)
{
  ulong uVar1;
  
  uVar1 = DAT_00102000;
  *param_1 = *param_2 ^ DAT_00102000;
  param_1[1] = param_2[1] ^ uVar1;
  param_1[2] = param_2[2] ^ uVar1;
  param_1[3] = param_2[3];
  return;
}
