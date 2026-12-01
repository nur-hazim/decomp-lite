#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;
typedef unsigned char undefined1;

char * usize_as_string(ulong param_1, long param_2, long *param_3)
{
  bool bVar1;
  char *pcVar2;
  
  *(undefined1 *)(param_2 + 0x40) = 0;
  pcVar2 = (char *)(param_2 + 0x40);
  do {
    pcVar2 = pcVar2 - 1;
    *pcVar2 = (char)(param_1 % 10) + '0';
    bVar1 = 9 < param_1;
    param_1 = param_1 / 10;
  } while (bVar1);
  *param_3 = (param_2 + 0x40) - (long)pcVar2;
  return pcVar2;
}
