#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_94_skjkasdkd(long param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong local_38;
  ulong local_30;
  long local_28;
  long local_20;
  ulong local_18;
  
  local_38 = 0xffffffffffffffff;
  local_30 = 0;
  do {
    if (param_2 <= local_30) {
      if (local_38 == 0xffffffffffffffff) {
        local_20 = 0;
      }
      else {
        local_20 = 0;
        for (local_18 = local_38; 0 < (long)local_18; local_18 = (long)local_18 / 10) {
          local_20 = local_20 + (long)local_18 % 10;
        }
      }
      return local_20;
    }
    uVar1 = *(ulong *)(param_1 + local_30 * 8);
    if (1 < (long)uVar1) {
      bVar2 = true;
      if ((uVar1 == 2) || (uVar1 == 3)) {
        bVar2 = true;
      }
      else if (((uVar1 & 1) == 0) || ((long)uVar1 % 3 == 0)) {
        bVar2 = false;
      }
      else {
        for (local_28 = 5; local_28 * local_28 <= (long)uVar1; local_28 = local_28 + 6) {
          if (((long)uVar1 % local_28 == 0) || ((long)uVar1 % (local_28 + 2) == 0)) {
            bVar2 = false;
            break;
          }
        }
      }
      if ((bVar2) && ((local_38 == 0xffffffffffffffff || ((long)local_38 < (long)uVar1)))) {
        local_38 = uVar1;
      }
    }
    local_30 = local_30 + 1;
  } while( true );
}
