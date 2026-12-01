#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint32_t undefined4;

void leer_datos_instruccion(byte param_1, byte param_2, uint *param_3, int *param_4, undefined4 *param_5)
{
  *param_5 = 0;
  if ((param_1 & 4) != 0) {
    *param_5 = 1;
  }
  *param_3 = (uint)(param_1 >> 3);
  *param_4 = (param_1 & 3) * 0x100 + (uint)param_2;
  return;
}
