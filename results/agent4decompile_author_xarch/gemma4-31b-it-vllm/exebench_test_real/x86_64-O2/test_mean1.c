#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

typedef struct {
    double _0_8_;
    double _8_8_;
} double2;

double2 divpd(double2 a, double2 b) {
    double2 res;
    res._0_8_ = a._0_8_ / b._0_8_;
    res._8_8_ = a._8_8_ / b._8_8_;
    return res;
}

void test_mean1(double2 *param_1, long param_2, int param_3)
{
  double *pdVar1;
  long lVar2;
  double2 auVar3;
  double dVar5;
  double2 auVar4;
  double2 auVar6;
  
  if (0 < param_3) {
    lVar2 = 0;
    auVar3._0_8_ = 0.0;
    auVar3._8_8_ = 0.0;
    do {
      pdVar1 = (double *)(param_2 + lVar2 * 8);
      lVar2 = lVar2 + 2;
      dVar5 = auVar3._8_8_;
      auVar3._0_8_ = auVar3._0_8_ + *pdVar1;
      auVar3._8_8_ = dVar5 + pdVar1[1];
    } while ((int)lVar2 < param_3 * 2);
    auVar6._0_8_ = (double)param_3;
    auVar6._8_8_ = auVar6._0_8_;
    auVar4 = divpd(auVar3, auVar6);
    *param_1 = auVar4;
    return;
  }
  auVar4._0_8_ = (double)param_3;
  auVar4._8_8_ = auVar4._0_8_;
  double2 zero = {0.0, 0.0};
  auVar4 = divpd(zero, auVar4);
  *param_1 = auVar4;
  return;
}
