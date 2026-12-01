#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int _socket_close_(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = -1;
  iVar1 = close(iVar1);
  return iVar1;
}
