#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

extern uint64_t DAT_00102000;
extern uint64_t DAT_00102008;

void initializeStatesAndConstants(undefined8 *param_1, undefined8 *param_2)
{
  *param_1 = DAT_00102000;
  param_1[1] = 0;
  *param_2 = DAT_00102008;
  return;
}
