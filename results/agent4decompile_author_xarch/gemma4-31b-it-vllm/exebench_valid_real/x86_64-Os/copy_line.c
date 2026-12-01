#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint64_t ulong;
typedef uint8_t undefined1;

char * copy_line(long param_1, long param_2, int param_3)
{
  byte bVar1;
  char *pcVar2;
  long lVar3;
  
  for (lVar3 = 0; (int)lVar3 < param_3 - 1; lVar3 = lVar3 + 1) {
    bVar1 = *(byte *)(param_2 + lVar3);
    if ((bVar1 < 0xe) && ((0xffffffffffffdbfeULL >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
    *(byte *)(param_1 + lVar3) = bVar1;
  }
  pcVar2 = (char *)(param_2 + lVar3);
  *(undefined1 *)(param_1 + lVar3) = 0;
  if (*pcVar2 == '\r') {
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\n') {
    pcVar2 = pcVar2 + 1;
  }
  return pcVar2;
}
