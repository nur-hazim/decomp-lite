#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void _socket_close_(int *param_1)

{
  int __fd;
  
  __fd = *param_1;
  *param_1 = -1;
  close(__fd);
  return;
}
