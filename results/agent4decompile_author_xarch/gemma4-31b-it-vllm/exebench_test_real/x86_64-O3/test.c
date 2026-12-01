#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 test(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return 1;
    }
    param_1 = param_1 + 1;
    cVar2 = *param_2;
    pcVar3 = param_2;
    while( true ) {
      if (cVar2 == '\0') {
        return 0;
      }
      if (cVar2 == cVar1) break;
      cVar2 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
    }
    *pcVar3 = '+';
    cVar1 = *param_1;
  } while( true );
}
