#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint8_t byte;

void leer_datos_instruccion(uint param_1, byte param_2, uint *param_3, int *param_4, uint *param_5)
{
  *param_5 = (param_1 >> 2) & 1;
  *param_3 = (param_1 >> 3) & 0x1f;
  *param_4 = (int)((param_1 & 3) * 0x100 + (uint)param_2);
  return;
}
