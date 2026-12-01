#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;
typedef uint8_t undefined1;

static inline uint32_t CONCAT11(uint8_t a, uint8_t b) {
    return ((uint32_t)a << 8) | b;
}

static inline uint32_t CONCAT22(uint16_t a, uint16_t b) {
    return ((uint32_t)a << 16) | b;
}

void vspltisb(undefined4 *param_1, undefined1 param_2)
{
  undefined4 uVar1;
  
  uVar1 = CONCAT22((uint16_t)CONCAT11(param_2, param_2), (uint16_t)CONCAT11(param_2, param_2));
  *param_1 = uVar1;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  param_1[3] = uVar1;
  return;
}
