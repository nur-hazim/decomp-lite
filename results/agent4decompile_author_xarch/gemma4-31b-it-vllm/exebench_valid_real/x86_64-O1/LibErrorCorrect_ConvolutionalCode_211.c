#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t undefined8;

uint32_t _DAT_0010400c = 0;

undefined8 LibErrorCorrect_ConvolutionalCode_211(uint param_1, uint *param_2)
{
  *param_2 = param_1;
  param_2[1] = param_1 ^ _DAT_0010400c;
  _DAT_0010400c = param_1;
  return 0;
}
