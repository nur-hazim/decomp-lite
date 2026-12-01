#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

uint64_t remove_line_ending(char *param_1, char param_2, uint64_t param_3)
{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1, (int)param_2);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  return param_3;
}
