#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void set_icmp_id(long param_1,ushort param_2)

{
  *(ushort *)(param_1 + 4) = param_2 << 8 | param_2 >> 8;
  return;
}
