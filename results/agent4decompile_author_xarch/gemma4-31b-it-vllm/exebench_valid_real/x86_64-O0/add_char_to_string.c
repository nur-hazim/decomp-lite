#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint8_t undefined1;
typedef uint32_t undefined4;

undefined8 add_char_to_string(long param_1, undefined1 param_2, int param_3)
{
  undefined8 uVar1;
  undefined4 local_c;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
    }
    if (local_c < (undefined4)(param_3 - 1)) {
      *(undefined1 *)(local_c + param_1) = param_2;
      *(undefined1 *)(param_1 + (long)local_c + 1) = 0;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
