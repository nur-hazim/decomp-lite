#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t undefined8;

uint32_t DAT_0010400c = 0;

undefined8 LibErrorCorrect_ConvolutionalCode_211(uint param_1, uint *param_2)
{
  uint uVar1;
  
  *param_2 = param_1;
  uVar1 = DAT_0010400c ^ param_1;
  DAT_0010400c = param_1;
  param_2[1] = uVar1;
  return 0;
}
