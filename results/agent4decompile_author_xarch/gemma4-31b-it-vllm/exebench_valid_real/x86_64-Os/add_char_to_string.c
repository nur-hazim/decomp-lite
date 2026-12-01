#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint8_t undefined1;

undefined8 add_char_to_string(long param_1, undefined1 param_2, int param_3)
{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    lVar2 = 0;
    do {
      lVar1 = lVar2;
      lVar2 = lVar1 + 1;
    } while (*(char *)(param_1 + -1 + lVar2) != '\0');
    uVar3 = 0;
    if ((int)lVar1 < param_3 + -1) {
      *(undefined1 *)(param_1 + lVar1) = param_2;
      uVar3 = 1;
      *(undefined1 *)(param_1 + lVar2) = 0;
    }
  }
  return uVar3;
}
