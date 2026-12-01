#include <string.h>
#include <stdlib.h>
#include <stdio.h>

ulong he_HumanEval_39_prime_fib(long param_1)

{
  bool bVar1;
  ulong uVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_30 = 0;
  local_28 = 0;
  local_20 = 1;
  do {
    if (param_1 <= local_30) {
      return local_20;
    }
    uVar2 = local_20 + local_28;
    local_28 = local_20;
    bVar1 = true;
    if ((long)uVar2 < 2) {
      bVar1 = false;
    }
    else if ((uVar2 == 2) || (uVar2 == 3)) {
      bVar1 = true;
    }
    else if (((uVar2 & 1) == 0) || ((long)uVar2 % 3 == 0)) {
      bVar1 = false;
    }
    else {
      for (local_18 = 5; local_18 * local_18 <= (long)uVar2; local_18 = local_18 + 6) {
        if (((long)uVar2 % local_18 == 0) || ((long)uVar2 % (local_18 + 2) == 0)) {
          bVar1 = false;
          break;
        }
      }
    }
    local_20 = uVar2;
    if (bVar1) {
      local_30 = local_30 + 1;
    }
  } while( true );
}
