#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint64_t ulong;

#define CONCAT44(hi, lo) (((ulong)(hi) << 32) | (uint)(lo))
#define SUB84(val, offset) ((uint)((ulong)(val) & 0xFFFFFFFF))

static const uint _UNK_00102004 = 0x80000000;
static const uint _DAT_00102000 = 0;
static const double DAT_00102010 = 1000000.0;
static const double DAT_00102018 = 10.0;
static const double DAT_00102020 = 100000.0;
static const double DAT_00102028 = 10000.0;
static const double DAT_00102030 = 1000.0;
static const double DAT_00102038 = 100.0;

char * ftoa(double param_1, char *param_2, uint param_3)
{
  char cVar1;
  double dVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  
  pcVar6 = param_2;
  if (param_1 < 0.0) {
    *param_2 = '-';
    param_1 = (double)CONCAT44((uint)((ulong)param_1 >> 0x20) ^ _UNK_00102004,
                               SUB84(param_1, 0) ^ _DAT_00102000);
    pcVar6 = param_2 + 1;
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
  lVar8 = (long)param_1;
  lVar5 = lVar8;
  pcVar4 = pcVar6;
  if (lVar8 == 0) {
    *pcVar6 = '0';
    pcVar7 = pcVar6 + 1;
  }
  else {
    do {
      pcVar7 = pcVar4 + 1;
      lVar3 = lVar5 / 10;
      *pcVar4 = (char)(lVar5 % 10) + '0';
      pcVar4 = pcVar7;
      lVar5 = lVar3;
    } while (lVar3 != 0);
    for (; pcVar6 < pcVar4; pcVar6 = pcVar6 + 1) {
      cVar1 = pcVar4[-1];
      pcVar4[-1] = *pcVar6;
      *pcVar6 = cVar1;
      pcVar4 = pcVar4 + -1;
    }
    pcVar7 = pcVar4 + 1;
  }
  if (param_3 != 0) {
    *pcVar7 = '.';
    dVar2 = DAT_00102018;
    lVar5 = 0;
    param_1 = param_1 - (double)lVar8;
    do {
      cVar1 = (char)(int)(param_1 * dVar2);
      pcVar7[lVar5 + 1] = cVar1 + '0';
      lVar5 = lVar5 + 1;
      param_1 = param_1 * dVar2 - (double)(int)cVar1;
    } while (param_3 != (uint)lVar5);
    pcVar7 = pcVar7 + (int)(param_3 + 1);
  }
  *pcVar7 = '\0';
  while( true ) {
    pcVar6 = pcVar7 + -1;
    if (pcVar6 < param_2 || *pcVar6 != '0') break;
    *pcVar6 = '\0';
    pcVar7 = pcVar6;
  }
  if ((*pcVar7 == '\0') && (pcVar6 >= param_2 && (*pcVar6 == '.'))) {
    *pcVar7 = '0';
  }
  return param_2;
}
