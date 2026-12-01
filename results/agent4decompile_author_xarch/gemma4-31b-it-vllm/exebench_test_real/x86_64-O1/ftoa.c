#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

static const ulong _DAT_00102000 = 0x8000000000000000ULL;
static const double DAT_00102010 = 1.0;
static const double DAT_00102018 = 10.0;
static const double DAT_00102020 = 10.0;
static const double DAT_00102028 = 100.0;
static const double DAT_00102030 = 100.0;
static const double DAT_00102038 = 1000.0;

char * ftoa(double param_1, char *param_2, uint param_3)
{
  char cVar1;
  long lVar2;
  double dVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  
  pcVar4 = param_2;
  if (param_1 < 0.0) {
    param_1 = (double)((ulong)param_1 ^ _DAT_00102000);
    pcVar4 = param_2 + 1;
    *param_2 = '-';
  }
  if ((int)param_3 < 0) {
    param_3 = 6;
    if ((((DAT_00102010 <= param_1) && (param_3 = 5, DAT_00102018 <= param_1)) &&
        (param_3 = 4, DAT_00102020 <= param_1)) &&
       ((param_3 = 3, DAT_00102028 <= param_1 && (param_3 = 2, DAT_00102030 <= param_1)))) {
      param_3 = (uint)(param_1 < DAT_00102038);
    }
  }
  else if (0xd < (int)param_3) {
    param_3 = 0xd;
  }
  lVar9 = (long)param_1;
  lVar5 = lVar9;
  pcVar6 = pcVar4;
  if (lVar9 == 0) {
    pcVar8 = pcVar4 + 1;
    *pcVar4 = '0';
  }
  else {
    do {
      pcVar8 = pcVar6 + 1;
      lVar2 = lVar5 / 10;
      *pcVar6 = (char)lVar5 + (char)lVar2 * -10 + '0';
      lVar5 = lVar2;
      pcVar6 = pcVar8;
    } while (lVar2 != 0);
    if (pcVar4 < pcVar8) {
      do {
        pcVar6 = pcVar6 + -1;
        cVar1 = *pcVar6;
        *pcVar6 = *pcVar4;
        pcVar7 = pcVar4 + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar7;
      } while (pcVar7 < pcVar6);
    }
  }
  if (param_3 != 0) {
    param_1 = param_1 - (double)lVar9;
    *pcVar8 = '.';
    dVar3 = DAT_00102018;
    pcVar4 = pcVar8 + 1;
    do {
      pcVar6 = pcVar4 + 1;
      cVar1 = (char)(int)(param_1 * dVar3);
      *pcVar4 = cVar1 + '0';
      param_1 = param_1 * dVar3 - (double)(int)cVar1;
      pcVar4 = pcVar6;
    } while (pcVar6 != pcVar8 + (param_3 + 1));
    pcVar8 = pcVar8 + 1 + param_3;
  }
  *pcVar8 = '\0';
  pcVar4 = pcVar8 + -1;
  cVar1 = pcVar8[-1];
  while (cVar1 == '0') {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + -1;
    cVar1 = *pcVar4;
  }
  if ((pcVar4[1] == '\0') && (cVar1 == '.')) {
    pcVar4[1] = '0';
  }
  return param_2;
}
