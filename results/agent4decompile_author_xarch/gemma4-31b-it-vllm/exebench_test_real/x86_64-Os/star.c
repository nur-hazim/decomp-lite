#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

#define CONCAT44(hi, lo) (((uint64_t)(hi) << 32) | (uint32_t)(lo))

extern uint32_t _UNK_00102004;
extern uint32_t _DAT_00102000;

undefined8 * star(undefined8 *param_1, undefined8 *param_2)
{
  *param_2 = *param_1;
  param_2[1] = CONCAT44((uint32_t)((uint64_t)param_1[1] >> 0x20) ^ _UNK_00102004,
                        (uint32_t)param_1[1] ^ _DAT_00102000);
  return param_2;
}
