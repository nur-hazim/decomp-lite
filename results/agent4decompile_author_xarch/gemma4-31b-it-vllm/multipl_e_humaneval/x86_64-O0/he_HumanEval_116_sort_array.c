#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_0010124d(void *param_1,size_t param_2)

{
  void *__dest;
  undefined1 auVar1 [16];
  
  if ((param_2 == 0) || (param_1 == (void *)0x0)) {
    __dest = (void *)0x0;
    param_2 = 0;
  }
  else {
    __dest = malloc(param_2 << 3);
    if (__dest == (void *)0x0) {
      __dest = (void *)0x0;
      param_2 = 0;
    }
    else {
      memcpy(__dest,param_1,param_2 * 8);
      qsort(__dest,param_2,8,FUN_001011ac);
    }
  }
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = __dest;
  return auVar1;
}
