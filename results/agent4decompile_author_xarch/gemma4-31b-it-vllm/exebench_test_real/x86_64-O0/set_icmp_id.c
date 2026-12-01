#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <arpa/inet.h>

void set_icmp_id(long param_1, uint16_t param_2)
{
  uint16_t uVar1;
  
  uVar1 = htons(param_2);
  *(uint16_t *)(param_1 + 4) = uVar1;
  return;
}
