#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void nmea_copy_field(char *param_1, char *param_2, int param_3)
{
  char cVar1;
  char *pcVar3;
  
  pcVar3 = param_1;
  while (param_2 != (char *)0x0 && (int)(pcVar3 - param_1) < param_3)
  {
    cVar1 = *param_2;
    if (((cVar1 - 0x2aU & 0xfd) == 0) || (cVar1 == '\0')) break;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 + 1;
  }
  *pcVar3 = '\0';
}
