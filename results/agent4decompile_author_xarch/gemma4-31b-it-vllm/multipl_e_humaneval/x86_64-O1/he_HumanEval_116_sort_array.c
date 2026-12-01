#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_001011dd(long param_1,size_t param_2)

{
  size_t __size;
  void *__base;
  undefined1 auVar1 [16];
  
  if ((param_2 == 0) || (param_1 == 0)) {
    __base = (void *)0x0;
    param_2 = 0;
  }
  else {
    __size = param_2 * 8;
    __base = malloc(__size);
    if (__base == (void *)0x0) {
      param_2 = 0;
    }
    else {
      __memcpy_chk(__base,param_1,__size,__size);
      qsort(__base,param_2,8,FUN_00101159);
    }
  }
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = __base;
  return auVar1;
}
