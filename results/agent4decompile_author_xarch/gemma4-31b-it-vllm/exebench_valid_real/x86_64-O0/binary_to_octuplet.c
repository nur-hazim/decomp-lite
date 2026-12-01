#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint8_t undefined1;

void binary_to_octuplet(long param_1, byte param_2)
{
  undefined1 uVar1;
  undefined1 local_a;
  undefined1 local_9;
  
  local_9 = 1;
  for (local_a = 7; -1 < (int8_t)local_a; local_a = local_a - 1) {
    if ((param_2 & local_9) == 0) {
      uVar1 = 0x30;
    }
    else {
      uVar1 = 0x31;
    }
    *(undefined1 *)(param_1 + local_a) = uVar1;
    local_9 = local_9 << 1;
  }
  return;
}
