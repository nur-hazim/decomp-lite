#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

char * Q_strupr(char *param_1)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  for (; (cVar1 = *param_1), cVar1 != '\0'; param_1 = param_1 + 1) {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *param_1 = cVar1 - 0x20;
    }
  }
  return pcVar2;
}
