#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_156_int_to_mini_roman(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  size_t __size;
  long in_FS_OFFSET;
  char local_24 [20];
  long local_10;
  
  lVar7 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = 0;
  do {
    iVar1 = (&DAT_00102000)[lVar3];
    for (; iVar6 = (int)lVar7, iVar1 <= param_1; param_1 = param_1 - iVar1) {
      puVar2 = (&PTR_DAT_00103da0)[lVar3];
      for (lVar7 = (long)iVar6; puVar2[lVar7 - iVar6] != '\0'; lVar7 = lVar7 + 1) {
        local_24[lVar7] = puVar2[lVar7 - iVar6];
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xd);
  __size = (size_t)(iVar6 + 1);
  local_24[iVar6] = '\0';
  pvVar4 = malloc(__size);
  uVar5 = 0;
  if (pvVar4 != (void *)0x0) {
    uVar5 = __memcpy_chk(pvVar4,local_24,__size,__size);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}
