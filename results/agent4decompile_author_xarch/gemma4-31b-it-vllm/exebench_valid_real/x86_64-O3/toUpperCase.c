#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t byte;

void toUpperCase(char *param_1)
{
  char cVar1;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return;
    }
    while ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *param_1 = cVar1 - 0x20;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if (cVar1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while( true );
}
