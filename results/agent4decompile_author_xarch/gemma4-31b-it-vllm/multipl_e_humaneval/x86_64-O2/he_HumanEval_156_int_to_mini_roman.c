#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_156_int_to_mini_roman(long param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  size_t __size;
  long lVar10;
  long in_FS_OFFSET;
  undefined8 uStack_40;
  char local_38 [24];
  long local_20;
  
  lVar7 = 0;
  lVar9 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    lVar10 = (long)(int)(&DAT_00102000)[lVar9];
    if (lVar10 <= param_1) {
      pcVar2 = (&PTR_DAT_00103da0)[lVar9];
      cVar1 = *pcVar2;
      if (cVar1 == '\0') {
        do {
          param_1 = param_1 - lVar10;
          if (param_1 < lVar10) break;
          param_1 = param_1 - lVar10;
        } while (lVar10 <= param_1);
      }
      else {
        do {
          iVar3 = (int)lVar7;
          lVar4 = (long)(iVar3 + 1);
          cVar8 = cVar1;
          do {
            lVar7 = lVar4;
            local_38[lVar7 + -1] = cVar8;
            cVar8 = pcVar2[lVar7 + 1 + (-1 - (long)iVar3)];
            lVar4 = lVar7 + 1;
          } while (cVar8 != '\0');
          param_1 = param_1 - lVar10;
        } while (lVar10 <= param_1);
      }
    }
    lVar9 = lVar9 + 1;
    if (lVar9 == 0xd) {
      __size = (size_t)((int)lVar7 + 1);
      local_38[(int)lVar7] = '\0';
      uStack_40 = 0x101212;
      pvVar5 = malloc(__size);
      uVar6 = 0;
      if (pvVar5 != (void *)0x0) {
        uStack_40 = 0x101228;
        uVar6 = __memcpy_chk(pvVar5,local_38,__size,__size);
      }
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        uStack_40 = 0x101267;
        __stack_chk_fail();
      }
      return uVar6;
    }
  } while( true );
}
