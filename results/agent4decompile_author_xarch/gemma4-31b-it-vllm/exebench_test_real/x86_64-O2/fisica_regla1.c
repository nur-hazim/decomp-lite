#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

void fisica_regla1(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4)
{
  char cVar1;
  undefined1 uVar2;
  
  *param_4 = *param_1;
  cVar1 = param_1[1];
  while (cVar1 != '\0') {
    switch(cVar1) {
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
      param_4[1] = cVar1;
      goto LAB_0010119c;
    default:
      cVar1 = param_1[2];
      param_1 = param_1 + 1;
    }
  }
LAB_0010119c:
  param_4[2] = *param_2;
  uVar2 = *param_3;
  param_4[4] = 0;
  param_4[3] = uVar2;
  return;
}
