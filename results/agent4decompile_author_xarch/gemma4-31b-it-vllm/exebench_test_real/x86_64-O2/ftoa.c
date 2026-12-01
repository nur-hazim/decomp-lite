#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint8_t byte;
typedef uint64_t ulong;

double DAT_00102010 = 10.0;
double DAT_00102018 = 10.0;
double DAT_00102020 = 100.0;
double DAT_00102028 = 1000.0;
double DAT_00102030 = 10000.0;
double DAT_00102038 = 100000.0;
ulong _DAT_00102000 = 0x8000000000000000ULL;

char * ftoa(double param_1, char *param_2, uint param_3)
{
  char cVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  double dVar12;
  
  pcVar4 = param_2;
  if (param_1 < 0.0) {
    *param_2 = '-';
    param_1 = (double)((ulong)param_1 ^ _DAT_00102000);
    pcVar4 = param_2 + 1;
  }
  dVar12 = DAT_00102018;
  if ((int)param_3 < 0) {
    if (param_1 < DAT_00102010) {
      if ((long)param_1 != 0) {
        uVar11 = 6;
        goto LAB_001011a3;
      }
      *pcVar4 = '0';
      pcVar9 = pcVar4 + 1;
      uVar11 = 6;
      dVar12 = DAT_00102018;
    }
    else if (DAT_00102018 <= param_1) {
      if (DAT_00102020 <= param_1) {
        if (param_1 < DAT_00102028) {
          if ((long)param_1 != 0) {
            uVar11 = 3;
            goto LAB_001011a3;
          }
          *pcVar4 = '0';
          pcVar9 = pcVar4 + 1;
          uVar11 = 3;
        }
        else {
          if (DAT_00102030 <= param_1) {
            uVar11 = (uint)(param_1 < DAT_00102038);
            goto LAB_00101195;
          }
          if ((long)param_1 != 0) {
            uVar11 = 2;
            goto LAB_001011a3;
          }
          *pcVar4 = '0';
          pcVar9 = pcVar4 + 1;
          uVar11 = 2;
        }
      }
      else {
        if ((long)param_1 != 0) {
          uVar11 = 4;
          goto LAB_001011a3;
        }
        *pcVar4 = '0';
        pcVar9 = pcVar4 + 1;
        uVar11 = 4;
      }
    }
    else {
      if ((long)param_1 != 0) {
        uVar11 = 5;
        goto LAB_001011a3;
      }
      *pcVar4 = '0';
      pcVar9 = pcVar4 + 1;
      uVar11 = 5;
    }
  }
  else {
    uVar11 = 0xd;
    if ((int)param_3 < 0xe) {
      uVar11 = param_3;
    }
LAB_00101195:
    if ((long)param_1 == 0) {
      *pcVar4 = '0';
      pcVar9 = pcVar4 + 1;
      dVar12 = DAT_00102018;
    }
    else {
LAB_001011a3:
      lVar6 = (long)param_1;
      pcVar3 = pcVar4;
      do {
        pcVar9 = pcVar3 + 1;
        lVar2 = lVar6 / 10;
        *pcVar3 = (char)lVar6 + (char)lVar2 * -10 + '0';
        lVar6 = lVar2;
        pcVar3 = pcVar9;
      } while (lVar2 != 0);
      dVar12 = DAT_00102018;
      if (pcVar4 < pcVar9) {
        do {
          cVar1 = pcVar3[-1];
          pcVar3 = pcVar3 + -1;
          pcVar10 = pcVar4 + 1;
          *pcVar3 = *pcVar4;
          *pcVar4 = cVar1;
          pcVar4 = pcVar10;
          dVar12 = DAT_00102018;
        } while (pcVar10 < pcVar3);
      }
    }
    DAT_00102018 = dVar12;
    if (uVar11 == 0) {
      uVar8 = (uint)(byte)pcVar9[-1];
      pcVar4 = pcVar9 + -1;
      goto LAB_00101218;
    }
  }
  pcVar4 = pcVar9 + 1;
  *pcVar9 = '.';
  pcVar9 = pcVar9 + (ulong)(uVar11 - 1) + 2;
  param_1 = param_1 - (double)(long)param_1;
  pcVar3 = pcVar4;
  do {
    pcVar10 = pcVar3 + 1;
    iVar5 = (int)(param_1 * dVar12);
    uVar8 = iVar5 + 0x30;
    *pcVar3 = (char)uVar8;
    param_1 = param_1 * dVar12 - (double)(int)(char)iVar5;
    pcVar3 = pcVar10;
  } while (pcVar9 != pcVar10);
  pcVar4 = pcVar4 + (uVar11 - 1);
LAB_00101218:
  *pcVar9 = '\0';
  bVar7 = (byte)uVar8;
  while( true ) {
    if (bVar7 == 0x2e) {
      pcVar4[1] = '0';
      return param_2;
    }
    if ((char)uVar8 != '0') break;
    *pcVar4 = '\0';
    bVar7 = pcVar4[-1];
    uVar8 = (uint)bVar7;
    pcVar4 = pcVar4 + -1;
  }
  return param_2;
}
