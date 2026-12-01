#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef unsigned long ulong;
typedef uint8_t undefined1;

char * usize_as_string(ulong param_1, long param_2, long *param_3)
{
  bool bVar1;
  ulong temp_val;
  char *pcVar3;
  
  *(undefined1 *)(param_2 + 0x40) = 0;
  pcVar3 = (char *)(param_2 + 0x40);
  do {
    pcVar3 = pcVar3 - 1;
    temp_val = param_1;
    *pcVar3 = (char)(temp_val % 10) + '0';
    bVar1 = 9 < param_1;
    param_1 = temp_val / 10;
  } while (bVar1);
  *param_3 = (param_2 + 0x40) - (long)pcVar3;
  return pcVar3;
}
