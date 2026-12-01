#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void BGBBTJ_BC7_EncodeBlock_VecSwapB(long param_1, long param_2)
{
  uint32_t uVar1;
  
  uVar1 = *(uint32_t *)(param_1 + 8);
  *(uint32_t *)(param_1 + 8) = *(uint32_t *)(param_2 + 8);
  *(uint32_t *)(param_2 + 8) = uVar1;
  return;
}
