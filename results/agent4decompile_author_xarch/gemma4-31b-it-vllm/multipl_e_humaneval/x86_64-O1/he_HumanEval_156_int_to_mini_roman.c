#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_156_int_to_mini_roman(long param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  char cVar7;
  long lVar8;
  size_t __size;
  long lVar9;
  long in_FS_OFFSET;
  undefined8 uStack_40;
  char local_38 [24];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar8 = 0;
  lVar6 = 0;
  do {
    lVar9 = (long)(int)(&DAT_00102000)[lVar8];
    if (lVar9 <= param_1) {
      pcVar2 = (&PTR_DAT_00103da0)[lVar8];
      cVar1 = *pcVar2;
      do {
        if (cVar1 != '\0') {
          iVar3 = (int)lVar6;
          lVar4 = (long)(iVar3 + 1);
          cVar7 = cVar1;
          do {
            lVar6 = lVar4;
            local_38[lVar6 + -1] = cVar7;
            cVar7 = pcVar2[lVar6 + 1 + (-1 - (long)iVar3)];
            lVar4 = lVar6 + 1;
          } while (cVar7 != '\0');
        }
        param_1 = param_1 - lVar9;
      } while (lVar9 <= param_1);
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xd);
  local_38[(int)lVar6] = '\0';
  __size = (size_t)((int)lVar6 + 1);
  uStack_40 = 0x1011fb;
  pvVar5 = malloc(__size);
  if (pvVar5 != (void *)0x0) {
    uStack_40 = 0x101214;
    __memcpy_chk(pvVar5,local_38,__size,__size);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    uStack_40 = 0x101235;
    __stack_chk_fail();
  }
  return pvVar5;
}
