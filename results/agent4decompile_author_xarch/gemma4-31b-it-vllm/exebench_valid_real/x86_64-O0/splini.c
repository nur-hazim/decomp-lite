#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned long ulong;

double DAT_00102000 = 2.0;
double DAT_00102008 = 1.0;
double DAT_00102010 = 0.0;
double DAT_00102020 = 2.0;
double DAT_00102028 = 1.0;

void splini(double param_1, long param_2, long param_3, long param_4, int param_5, double *param_6)
{
  double dVar1;
  double dVar2;
  double dVar3;
  int local_48;
  int local_44;
  double local_40;
  double local_38;
  
  local_40 = 0.0;
  local_48 = 0;
  for (local_44 = 1; (*(double *)(param_2 + (long)local_48 * 8) < param_1 && (local_44 < param_5));
      local_44 = local_44 + 1) {
    local_38 = param_1;
    if ((local_44 < param_5 - 1) && (*(double *)(param_2 + (long)local_44 * 8) <= param_1)) {
      local_38 = *(double *)(param_2 + (long)local_44 * 8);
    }
    dVar1 = *(double *)(param_2 + (long)local_44 * 8) - *(double *)(param_2 + (long)local_48 * 8);
    dVar2 = (*(double *)(param_2 + (long)local_44 * 8) - local_38) / dVar1;
    dVar3 = (local_38 - *(double *)(param_2 + (long)local_48 * 8)) / dVar1;
    dVar2 = dVar2 * dVar2;
    dVar3 = dVar3 * dVar3;
    local_40 = (((*(double *)(param_4 + (long)local_44 * 8) *
                  ((dVar3 * dVar3) / DAT_00102020 - dVar3 / DAT_00102008) +
                 ((double)((ulong)(DAT_00102000 + dVar2 * dVar2) ^ (ulong)DAT_00102010) / DAT_00102020 +
                 dVar2 / DAT_00102008) * *(double *)(param_4 + (long)local_48 * 8)) * dVar1 * dVar1)
                / DAT_00102028 +
               (*(double *)(param_3 + (long)local_48 * 8) * (DAT_00102000 - dVar2)) / DAT_00102008 +
               (*(double *)(param_3 + (long)local_44 * 8) * dVar3) / DAT_00102008) * dVar1 +
               local_40;
    local_48 = local_48 + 1;
  }
  *param_6 = local_40;
}
