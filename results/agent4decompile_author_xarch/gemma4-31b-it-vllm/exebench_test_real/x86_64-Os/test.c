#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

undefined8 test(char *param_1, char *param_2)
{
  char *pcVar1;
  char *pcVar2;
  
  do {
    pcVar1 = param_2;
    if (*param_1 == '\0') {
      return 1;
    }
    do {
      pcVar2 = pcVar1;
      if (*pcVar2 == '\0') {
        return 0;
      }
      pcVar1 = pcVar2 + 1;
    } while (*pcVar2 != *param_1);
    *pcVar2 = '+';
    param_1 = param_1 + 1;
  } while( true );
}
