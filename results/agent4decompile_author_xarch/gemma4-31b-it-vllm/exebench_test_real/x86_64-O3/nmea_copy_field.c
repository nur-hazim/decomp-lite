#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

void nmea_copy_field(char *param_1, char *param_2, uint param_3)
{
  char cVar1;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_1;
  if ((param_3 != 0) && (param_2 != (char *)0x0)) {
    if (param_1 == (char *)0x0) {
      abort();
    }
    pcVar4 = param_1;
    do {
      cVar1 = *param_2;
      pcVar3 = pcVar4;
      if (((cVar1 - 0x2aU & 0xfd) == 0) || (cVar1 == '\0')) break;
      pcVar3 = pcVar4 + 1;
      param_2 = param_2 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar3;
    } while (pcVar3 != param_1 + param_3);
  }
  if (param_1 != (char *)0x0) {
    *pcVar3 = '\0';
  }
  return;
}
