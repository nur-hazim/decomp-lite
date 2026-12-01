#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void BGBBTJ_BC7_EncodeBlock_VecSwapA(long param_1, long param_2)
{
  uint32_t uVar1;
  
  uVar1 = *(uint32_t *)(param_1 + 0xc);
  *(uint32_t *)(param_1 + 0xc) = *(uint32_t *)(param_2 + 0xc);
  *(uint32_t *)(param_2 + 0xc) = uVar1;
  return;
}
