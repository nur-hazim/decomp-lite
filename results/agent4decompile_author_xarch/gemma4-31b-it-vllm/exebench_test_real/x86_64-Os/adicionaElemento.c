#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

static inline uint64_t CONCAT71(uint8_t a, uint8_t b) {
    return ((uint64_t)a << 8) | b;
}

undefined8 adicionaElemento(long param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (*param_3 < 0x14) {
    iVar1 = param_3[1];
    *(undefined4 *)(param_1 - 4 + (long)iVar1 * 4) = param_2;
    uVar2 = CONCAT71((uint8_t)((uint32_t)iVar1 >> 8), 1);
  }
  return uVar2;
}
