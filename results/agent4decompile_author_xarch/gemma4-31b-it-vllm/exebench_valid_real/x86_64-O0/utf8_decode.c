#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

uint utf8_decode(long param_1, int *param_2)
{
  uint32_t local_10;
  uint32_t local_c;
  
  local_c = (uint32_t)*param_2;
  if (*(char *)(param_1 + local_c) < 0) {
    if (((int)*(char *)(param_1 + local_c) & 0xe0U) == 0xc0) {
      local_10 = (uint32_t)((int)*(char *)(param_1 + (long)local_c + 1) & 0x3fU) |
                 ((uint32_t)((int)*(char *)(param_1 + local_c) & 0x1fU) << 6);
      local_c = local_c + 2;
    }
    else if (((int)*(char *)(param_1 + local_c) & 0xf0U) == 0xe0) {
      local_10 = (uint32_t)((int)*(char *)(param_1 + (long)local_c + 2) & 0x3fU) +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 1) & 0x3fU) * 0x40 +
                 (uint32_t)((int)*(char *)(param_1 + local_c) & 0xfU) * 0x1000;
      local_c = local_c + 3;
    }
    else if (((int)*(char *)(param_1 + local_c) & 0xf8U) == 0xf0) {
      local_10 = (uint32_t)((int)*(char *)(param_1 + (long)local_c + 3) & 0x3fU) +
                 (((uint32_t)((int)*(char *)(param_1 + local_c) & 7U) << 0x12) |
                 ((uint32_t)((int)*(char *)(param_1 + (long)local_c + 1) & 0x3fU) << 0xc)) +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 2) & 0x3fU) * 0x40;
      local_c = local_c + 4;
    }
    else if (((int)*(char *)(param_1 + local_c) & 0xfcU) == 0xf8) {
      local_10 = (uint32_t)((int)*(char *)(param_1 + (long)local_c + 4) & 0x3fU) +
                 (((uint32_t)((int)*(char *)(param_1 + local_c) & 3U) << 0x18) |
                 ((uint32_t)((int)*(char *)(param_1 + (long)local_c + 1) & 0x3fU) << 0x12)) +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 2) & 0x3fU) * 0x1000 +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 3) & 0x3fU) * 0x40;
      local_c = local_c + 5;
    }
    else if (((int)*(char *)(param_1 + local_c) & 0xfeU) == 0xfc) {
      local_10 = (uint32_t)((int)*(char *)(param_1 + (long)local_c + 5) & 0x3fU) +
                 (((uint32_t)((int)*(char *)(param_1 + local_c) & 1U) << 0x1e) |
                 ((uint32_t)((int)*(char *)(param_1 + (long)local_c + 1) & 0x3fU) << 0x18)) +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 2) & 0x3fU) * 0x40000 +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 3) & 0x3fU) * 0x1000 +
                 (uint32_t)((int)*(char *)(param_1 + (long)local_c + 4) & 0x3fU) * 0x40;
      local_c = local_c + 6;
    }
    else {
      local_10 = 0x3f;
      local_c = local_c + 1;
    }
  }
  else {
    local_10 = (uint32_t)(unsigned char)*(char *)(param_1 + local_c);
    local_c = local_c + 1;
  }
  *param_2 = (int)local_c;
  return local_10;
}
