#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;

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

void test_mean1(double2 *param_1, double *param_2, int param_3) {
    double dVar1;
    double *pdVar2;
    double *pdVar3;
    double2 auVar4;
    double dVar6;
    double2 auVar5;
    double2 auVar7;

    if (0 < param_3) {
        auVar4._0_8_ = 0.0;
        auVar4._8_8_ = 0.0;
        pdVar3 = param_2 + ((param_3 * 2 - 2) / 2 + 1) * 2;
        do {
            dVar1 = *param_2;
            pdVar2 = param_2 + 1;
            param_2 = param_2 + 2;
            dVar6 = auVar4._8_8_;
            auVar4._0_8_ = auVar4._0_8_ + dVar1;
            auVar4._8_8_ = dVar6 + *pdVar2;
        } while (param_2 != pdVar3);
        auVar7._0_8_ = (double)param_3;
        auVar7._8_8_ = auVar7._0_8_;
        auVar5 = divpd(auVar4, auVar7);
        *param_1 = auVar5;
        return;
    }
    auVar5._0_8_ = (double)param_3;
    auVar5._8_8_ = auVar5._0_8_;
    double2 zero = {0.0, 0.0};
    auVar5 = divpd(zero, auVar5);
    *param_1 = auVar5;
    return;
}
