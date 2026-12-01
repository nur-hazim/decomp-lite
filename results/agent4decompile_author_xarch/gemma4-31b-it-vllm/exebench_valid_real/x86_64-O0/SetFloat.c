#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t undefined4;

extern uint32_t DAT_00102000;

void SetFloat(undefined4 *param_1)
{
  *param_1 = DAT_00102000;
  return;
}
