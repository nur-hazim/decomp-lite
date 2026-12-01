#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

double _DAT_00102000 = 100000000.0;

int sprint_number_nonlocalized(double param_1, char *param_2)
{
  ulong uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  
  iVar3 = (int)param_1;
  uVar1 = 0;
  dVar9 = (double)iVar3;
  if (param_1 < 0.0) {
    *param_2 = 0x2d;
    if (-1 < -iVar3) {
      iVar3 = -iVar3;
    }
    uVar1 = 1;
  }
  iVar4 = iVar3 % 1000000000;
  iVar8 = (int)uVar1;
  if (iVar3 / 1000000000 == 0) {
    if (iVar4 / 100000000 != 0) goto LAB_00101476;
    iVar3 = (iVar4 % 100000000) / 10000000;
    iVar4 = (iVar4 % 100000000) % 10000000;
    if (iVar3 != 0) goto LAB_0010149f;
    iVar3 = iVar4 / 1000000;
    iVar4 = iVar4 % 1000000;
    if (iVar3 != 0) goto LAB_001014c7;
    iVar3 = iVar4 / 100000;
    iVar4 = iVar4 % 100000;
    if (iVar3 != 0) goto LAB_001014f0;
    iVar3 = iVar4 / 10000;
    iVar4 = iVar4 % 10000;
    if (iVar3 != 0) goto LAB_00101518;
    iVar3 = iVar4 / 1000;
    iVar4 = iVar4 % 1000;
    if (iVar3 != 0) goto LAB_00101541;
    iVar3 = iVar4 / 100;
    iVar4 = iVar4 % 100;
    if (iVar3 != 0) goto LAB_00101567;
    iVar3 = iVar4 / 10;
    iVar4 = iVar4 % 10;
    if (iVar3 != 0) goto LAB_00101591;
    if (iVar4 == 0) {
      param_2[uVar1] = 0x30;
      goto LAB_0010128e;
    }
  }
  else {
    iVar8 = iVar8 + 1;
    param_2[uVar1] = (char)(iVar3 / 1000000000) + '0';
LAB_00101476:
    uVar1 = (ulong)(iVar8 + 1);
    param_2[iVar8] = (char)(iVar4 / 100000000) + '0';
    iVar3 = (iVar4 % 100000000) / 10000000;
    iVar4 = (iVar4 % 100000000) % 10000000;
LAB_0010149f:
    iVar8 = (int)uVar1 + 1;
    param_2[(int)uVar1] = (char)iVar3 + '0';
    iVar3 = iVar4 / 1000000;
    iVar4 = iVar4 % 1000000;
LAB_001014c7:
    uVar1 = (ulong)(iVar8 + 1);
    param_2[iVar8] = (char)iVar3 + '0';
    iVar3 = iVar4 / 100000;
    iVar4 = iVar4 % 100000;
LAB_001014f0:
    iVar8 = (int)uVar1 + 1;
    param_2[(int)uVar1] = (char)iVar3 + '0';
    iVar3 = iVar4 / 10000;
    iVar4 = iVar4 % 10000;
LAB_00101518:
    uVar1 = (ulong)(iVar8 + 1);
    param_2[iVar8] = (char)iVar3 + '0';
    iVar3 = iVar4 / 1000;
    iVar4 = iVar4 % 1000;
LAB_00101541:
    iVar8 = (int)uVar1 + 1;
    param_2[(int)uVar1] = (char)iVar3 + '0';
    iVar3 = iVar4 / 100;
    iVar4 = iVar4 % 100;
LAB_00101567:
    param_2[iVar8] = (char)iVar3 + '0';
    iVar3 = iVar4 / 10;
    iVar4 = iVar4 % 10;
    iVar8 = iVar8 + 1;
LAB_00101591:
    uVar1 = (ulong)(iVar8 + 1);
    param_2[iVar8] = (char)iVar3 + '0';
  }
  iVar8 = (int)uVar1;
  param_2[iVar8] = (char)iVar4 + '0';
LAB_0010128e:
  uVar5 = (uint)((param_1 - dVar9) * _DAT_00102000);
  if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
  }
  else if (uVar5 == 0) {
    param_2[iVar8 + 1] = 0;
    return iVar8 + 1;
  }
  param_2[iVar8 + 1] = 0x2e;
  param_2[iVar8 + 2] = (char)(uVar5 / 100000000) + '0';
  uVar6 = (uVar5 % 100000000) % 10000000;
  param_2[iVar8 + 3] = (char)((uVar5 % 100000000) / 10000000) + '0';
  param_2[iVar8 + 4] = (char)(uVar6 / 1000000) + '0';
  uVar6 = uVar6 % 1000000;
  uVar5 = uVar6 >> 5;
  uVar6 = uVar6 + (uVar5 / 0xc35) * -100000;
  param_2[iVar8 + 5] = (char)(uVar5 / 0xc35) + '0';
  uVar7 = uVar6 % 10000;
  param_2[iVar8 + 6] = (char)(uVar6 / 10000) + '0';
  uVar5 = uVar7 % 1000;
  param_2[iVar8 + 7] = (char)(uVar7 / 1000) + '0';
  uVar6 = uVar5 % 100;
  param_2[iVar8 + 8] = (char)(uVar5 / 100) + '0';
  param_2[iVar8 + 9] = (char)(uVar6 / 10) + '0';
  iVar3 = iVar8 + 10;
  param_2[iVar3] = (char)uVar6 + (char)(uVar6 / 10) * -10 + '0';
  param_2[iVar8 + 0xb] = 0;
  pcVar2 = param_2 + iVar3;
  do {
    if (*pcVar2 != '0') {
      return iVar3 + 1;
    }
    *pcVar2 = '\0';
    pcVar2 = pcVar2 + -1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}
