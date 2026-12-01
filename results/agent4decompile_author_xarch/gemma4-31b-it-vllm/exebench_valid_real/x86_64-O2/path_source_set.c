#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void path_source_set(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffffff1 | param_2 & 0xe;
  return;
}
