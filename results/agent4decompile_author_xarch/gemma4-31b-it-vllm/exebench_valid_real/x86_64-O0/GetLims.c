#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

void GetLims(double param_1, double param_2, long param_3, int param_4, int *param_5, int *param_6)
{
  double dVar1;
  bool bVar2;
  bool bVar3;
  int32_t local_14;
  
  bVar2 = false;
  bVar3 = false;
  if (param_4 == 0) {
    *param_5 = 0;
    *param_6 = -1;
  }
  else {
    for (local_14 = 0; local_14 < param_4; local_14 = local_14 + 1) {
      dVar1 = *(double *)(param_3 + (long)local_14 * 8);
      if (bVar2 || dVar1 < param_2) {
        if (bVar2 || dVar1 < param_1) {
          if (!bVar3 && param_2 <= dVar1) {
            *param_6 = local_14 - 1;
            bVar3 = true;
          }
        }
        else {
          *param_5 = local_14;
          bVar2 = true;
        }
      }
      else {
        *param_5 = 0;
        *param_6 = -1;
        bVar2 = true;
        bVar3 = true;
      }
    }
    if (bVar2) {
      if (!bVar3) {
        *param_6 = param_4 - 1;
      }
    }
    else {
      *param_5 = 0;
      *param_6 = -1;
    }
  }
  return;
}
