#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_28;
  
  auVar1._0_8_ = malloc((param_1 + 1) * 8);
  if (auVar1._0_8_ != (void *)0x0) {
    for (local_28 = 0; (long)local_28 <= param_1; local_28 = local_28 + 1) {
      if ((local_28 & 1) == 0) {
        *(long *)((long)auVar1._0_8_ + local_28 * 8) = (long)local_28 / 2 + 1;
      }
      else if (local_28 == 1) {
        *(undefined8 *)((long)auVar1._0_8_ + 8) = 3;
      }
      else {
        *(long *)((long)auVar1._0_8_ + local_28 * 8) =
             (long)(local_28 + 1) / 2 + 1 +
             *(long *)((long)auVar1._0_8_ + local_28 * 8 + -8) +
             *(long *)((long)auVar1._0_8_ + local_28 * 8 + -0x10);
      }
    }
  }
  auVar1._8_8_ = param_1 + 1;
  return auVar1;
}
