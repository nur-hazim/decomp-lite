#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;
typedef uint32_t uint;
typedef uint64_t ulong;

double DAT_00102010 = 1.0;
double DAT_00102018 = 10.0;
double DAT_00102020 = 10.0;
double DAT_00102028 = 100.0;
double DAT_00102030 = 100.0;
double DAT_00102038 = 1000.0;
ulong _DAT_00102000 = 0x8000000000000000ULL;

char * ftoa(double param_1, char *param_2, int param_3)
{
  char cVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  ulong uVar13;
  char *pcVar14;
  double dVar15;
  double dVar16;
  
  pcVar11 = param_2;
  if (param_1 < 0.0) {
    *param_2 = '-';
    param_1 = (double)((ulong)param_1 ^ _DAT_00102000);
    pcVar11 = param_2 + 1;
  }
  dVar16 = DAT_00102018;
  if (param_3 < 0) {
    if (param_1 < DAT_00102010) {
      if ((long)param_1 != 0) {
        uVar13 = 6;
        goto LAB_001011a7;
      }
      *pcVar11 = '0';
      pcVar10 = pcVar11 + 1;
      uVar13 = 6;
      dVar16 = DAT_00102018;
    }
    else if (DAT_00102018 <= param_1) {
      if (DAT_00102020 <= param_1) {
        if (param_1 < DAT_00102028) {
          if ((long)param_1 != 0) {
            uVar13 = 3;
            goto LAB_001011a7;
          }
          *pcVar11 = '0';
          pcVar10 = pcVar11 + 1;
          uVar13 = 3;
        }
        else {
          if (DAT_00102030 <= param_1) {
            uVar13 = (ulong)(param_1 < DAT_00102038);
            goto LAB_00101199;
          }
          if ((long)param_1 != 0) {
            uVar13 = 2;
            goto LAB_001011a7;
          }
          *pcVar11 = '0';
          pcVar10 = pcVar11 + 1;
          uVar13 = 2;
        }
      }
      else {
        if ((long)param_1 != 0) {
          uVar13 = 4;
          goto LAB_001011a7;
        }
        *pcVar11 = '0';
        pcVar10 = pcVar11 + 1;
        uVar13 = 4;
      }
    }
    else {
      if ((long)param_1 != 0) {
        uVar13 = 5;
        goto LAB_001011a7;
      }
      *pcVar11 = '0';
      pcVar10 = pcVar11 + 1;
      uVar13 = 5;
    }
  }
  else {
    iVar6 = 0xd;
    if (param_3 < 0xe) {
      iVar6 = param_3;
    }
    uVar13 = (ulong)iVar6;
LAB_00101199:
    if ((long)param_1 == 0) {
      *pcVar11 = '0';
      pcVar10 = pcVar11 + 1;
      iVar6 = (int)uVar13;
      pcVar8 = pcVar11;
      dVar16 = DAT_00102018;
    }
    else {
LAB_001011a7:
      lVar9 = (long)param_1;
      pcVar10 = pcVar11;
      do {
        pcVar8 = pcVar10;
        pcVar10 = pcVar8 + 1;
        lVar2 = lVar9 / 10;
        *pcVar8 = (char)(lVar9 - lVar2 * 10 + '0');
        lVar9 = lVar2;
      } while (lVar2 != 0);
      pcVar5 = pcVar10;
      if (pcVar11 < pcVar10) {
        do {
          cVar1 = pcVar5[-1];
          pcVar5 = pcVar5 - 1;
          pcVar14 = pcVar11 + 1;
          *pcVar5 = *pcVar11;
          *pcVar11 = cVar1;
          pcVar11 = pcVar14;
        } while (pcVar14 < pcVar5);
      }
      iVar6 = (int)uVar13;
      dVar16 = DAT_00102018;
    }
    DAT_00102018 = dVar16;
    if (iVar6 == 0) {
      uVar4 = (uint)(byte)pcVar10[-1];
      pcVar11 = pcVar10;
      goto LAB_00101225;
    }
  }
  *pcVar10 = '.';
  dVar15 = (param_1 - (double)(long)param_1) * dVar16;
  iVar6 = (int)dVar15;
  uVar4 = iVar6 + 0x30;
  iVar12 = (int)uVar13;
  pcVar10[1] = (char)uVar4;
  iVar7 = iVar12 - 1;
  if (iVar7 != 0) {
    dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
    iVar6 = (int)dVar15;
    uVar4 = iVar6 + 0x30;
    pcVar10[2] = (char)uVar4;
    if (iVar7 != 1) {
      dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
      iVar6 = (int)dVar15;
      uVar4 = iVar6 + 0x30;
      pcVar10[3] = (char)uVar4;
      if (iVar12 != 3) {
        dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
        iVar6 = (int)dVar15;
        uVar4 = iVar6 + 0x30;
        pcVar10[4] = (char)uVar4;
        if (iVar12 != 4) {
          dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
          iVar6 = (int)dVar15;
          uVar4 = iVar6 + 0x30;
          pcVar10[5] = (char)uVar4;
          if (iVar12 != 5) {
            dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
            iVar6 = (int)dVar15;
            uVar4 = iVar6 + 0x30;
            pcVar10[6] = (char)uVar4;
            if (iVar12 != 6) {
              dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
              iVar6 = (int)dVar15;
              uVar4 = iVar6 + 0x30;
              pcVar10[7] = (char)uVar4;
              if (iVar12 != 7) {
                dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
                iVar6 = (int)dVar15;
                uVar4 = iVar6 + 0x30;
                pcVar10[8] = (char)uVar4;
                if (iVar12 != 8) {
                  dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
                  iVar6 = (int)dVar15;
                  uVar4 = iVar6 + 0x30;
                  pcVar10[9] = (char)uVar4;
                  if (iVar12 != 9) {
                    dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
                    iVar6 = (int)dVar15;
                    uVar4 = iVar6 + 0x30;
                    pcVar10[10] = (char)uVar4;
                    if (iVar12 != 10) {
                      dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
                      iVar6 = (int)dVar15;
                      uVar4 = iVar6 + 0x30;
                      pcVar10[11] = (char)uVar4;
                      if (iVar12 != 11) {
                        dVar15 = (dVar15 - (double)(int)iVar6) * dVar16;
                        iVar6 = (int)dVar15;
                        uVar4 = iVar6 + 0x30;
                        pcVar10[12] = (char)uVar4;
                        if (iVar12 != 12) {
                          uVar4 = (uint)((int)((dVar15 - (double)(int)iVar6) * dVar16) + 0x30);
                          pcVar10[13] = (char)uVar4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pcVar11 = pcVar10 + uVar13 + 1;
  pcVar8 = pcVar10 + (long)iVar7 + 1;
LAB_00101225:
  *pcVar11 = '\0';
  bVar3 = (byte)uVar4;
  while( 1 ) {
    if (bVar3 == 0x2e) {
      pcVar8[1] = '0';
      return param_2;
    }
    if ((char)uVar4 != '0') break;
    *pcVar8 = '\0';
    bVar3 = (byte)pcVar8[-1];
    uVar4 = (uint)bVar3;
    pcVar8 = pcVar8 - 1;
  }
  return param_2;
}
