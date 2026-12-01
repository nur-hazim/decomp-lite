#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void extract(long param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  *param_6 = 0;
  *param_7 = 0;
  if (param_3 < 1) {
    if (param_3 != 0) {
      return;
    }
    if (param_4 == 0 && param_5 == 0) {
      *param_7 = param_2;
      return;
    }
    iVar1 = 0;
    if (0 < param_2) goto LAB_00101173;
    if (param_4 < 1) goto joined_r0x0010137a;
    if (param_4 != 1) {
      return;
    }
    iVar4 = 0;
    iVar3 = 0;
LAB_001011f6:
    if (param_5 < 1) {
      if (param_5 != 0) {
        return;
      }
      *param_6 = iVar1;
      *param_7 = iVar3 - iVar1;
    }
    else if (param_5 != 1) goto LAB_00101205;
  }
  else {
    if (param_3 == 1) {
      iVar1 = 0;
      if (0 < param_2) {
LAB_00101173:
        pcVar5 = (char *)((iVar1 + 1) + param_1);
        iVar4 = iVar1;
        do {
          if ((pcVar5[-1] == -0x35) && (*pcVar5 == -0x42)) break;
          iVar4 = iVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (param_2 != iVar4);
        if (param_4 < 1) goto LAB_001012bd;
        if (param_4 != 1) goto LAB_001011a5;
LAB_001011ec:
        iVar3 = iVar1;
        if (iVar4 <= iVar1) goto LAB_001011f6;
LAB_001012cf:
        pcVar5 = (char *)((iVar1 + 1) + param_1);
        iVar3 = iVar1;
        do {
          if ((pcVar5[-1] == -0x35) && (*pcVar5 == -0x43)) break;
          iVar3 = iVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar4 != iVar3);
        goto LAB_001011f6;
      }
      if (0 < param_4) {
        if (param_4 != 1) {
          return;
        }
        iVar4 = 0;
        iVar3 = 0;
        goto LAB_001011f6;
      }
joined_r0x0010137a:
      if (param_4 != 0) {
        return;
      }
      iVar1 = 0;
      iVar4 = 0;
      if (param_5 == 0) {
        iVar1 = 0;
        iVar4 = 0;
        goto LAB_00101344;
      }
    }
    else {
      iVar3 = 1;
      iVar1 = 0;
      do {
        if (param_2 <= iVar1) {
          return;
        }
        lVar2 = (long)iVar1;
        while ((*(char *)(param_1 + lVar2) != -0x35 || (*(char *)(param_1 + 1 + lVar2) != -0x42))) {
          lVar2 = lVar2 + 1;
          if (param_2 <= (int)lVar2) {
            return;
          }
        }
        iVar3 = iVar3 + 1;
        iVar1 = (int)lVar2 + 2;
      } while (param_3 != iVar3);
      if (iVar1 < param_2) goto LAB_00101173;
      iVar4 = iVar1;
      if (0 < param_4) {
        iVar3 = iVar1;
        if (param_4 == 1) goto LAB_001011f6;
LAB_001011a5:
        iVar3 = 1;
        do {
          if (param_2 <= iVar1) {
            return;
          }
          lVar2 = (long)iVar1;
          while ((*(char *)(param_1 + lVar2) != -0x35 || (*(char *)(param_1 + 1 + lVar2) != -0x43)))
          {
            lVar2 = lVar2 + 1;
            if (param_2 <= (int)lVar2) {
              return;
            }
          }
          iVar1 = (int)lVar2 + 2;
          if (iVar4 < iVar1) {
            return;
          }
          iVar3 = iVar3 + 1;
        } while (param_4 != iVar3);
        goto LAB_001011ec;
      }
LAB_001012bd:
      if (param_4 != 0) {
        return;
      }
      if (param_5 == 0) {
LAB_00101344:
        *param_6 = iVar1;
        *param_7 = iVar4 - iVar1;
        return;
      }
      if (iVar1 < iVar4) goto LAB_001012cf;
    }
    if (param_5 < 1) {
      return;
    }
    iVar3 = iVar1;
    if (param_5 == 1) goto LAB_00101370;
LAB_00101205:
    iVar6 = 1;
    do {
      if (iVar1 < iVar4) {
        pcVar5 = (char *)(param_1 + 1 + (long)iVar1);
        do {
          if ((pcVar5[-1] == -0x35) && (*pcVar5 == -0x44)) break;
          iVar1 = iVar1 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar4 != iVar1);
      }
      if (param_2 <= iVar1) {
        return;
      }
      iVar1 = iVar1 + 1;
      if (iVar3 < iVar1) {
        return;
      }
      iVar6 = iVar6 + 1;
    } while (param_5 != iVar6);
  }
  if (iVar1 < iVar3) {
    pcVar5 = (char *)(param_1 + 1 + (long)iVar1);
    iVar4 = iVar1;
    do {
      if ((pcVar5[-1] == -0x35) && (*pcVar5 == -0x44)) {
        if (iVar4 < iVar3) {
          *param_6 = iVar1;
          *param_7 = iVar4 - iVar1;
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 != iVar4);
  }
LAB_00101370:
  *param_6 = iVar1;
  *param_7 = iVar3 - iVar1;
  return;
}
