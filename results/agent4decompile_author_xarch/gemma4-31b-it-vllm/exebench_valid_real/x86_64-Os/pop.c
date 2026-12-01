#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint8_t undefined1;
typedef uint64_t undefined8;

static inline uint64_t CONCAT71(uint64_t high, uint64_t low) {
    return (high << 8) | (low & 0xFF);
}

ulong pop(long param_1, uint *param_2, undefined8 param_3)
{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *param_2;
  uVar2 = CONCAT71((uint64_t)((ulong)param_3 >> 8), 0xff);
  if (uVar1 < 100) {
    uVar2 = CONCAT71((uint64_t)((uint32_t)(uVar1 >> 8)), *(undefined1 *)(param_1 + (int)uVar1));
    *param_2 = uVar1 - 1;
  }
  return uVar2 & 0xffffffff;
}
