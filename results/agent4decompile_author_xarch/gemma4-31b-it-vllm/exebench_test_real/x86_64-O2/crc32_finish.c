#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void crc32_finish(ulong *param_1)

{
  *param_1 = *param_1 ^ 0xffffffff;
  return;
}
