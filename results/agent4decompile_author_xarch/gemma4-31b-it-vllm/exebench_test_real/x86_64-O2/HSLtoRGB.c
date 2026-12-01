#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t undefined1;
typedef uint64_t undefined8;

static float DAT_00102000 = 0.0f;
static float DAT_00102004 = 1.0f;
static float DAT_00102008 = 1.0f;
static float DAT_00102010 = 0.5f;
static float DAT_00102018 = 1.0f;
static float DAT_00102020 = 1.0f;
static float DAT_00102028 = 0.5f;
static float DAT_00102030 = 1.0f;

void __stack_chk_fail(void) {
    exit(1);
}

typedef struct {
    union {
        undefined1 bytes[16];
        struct {
            float _0_4_;
            float _4_8_;
            float _8_12_;
            float _12_16_;
        } f;
    };
} xmm_reg_t;

static inline float SUB1612(undefined1 arr[16], int offset) {
    return ((float*)arr)[offset/4];
}

static inline float SUB124(float val, int offset) {
    return val;
}

static inline uint64_t CONCAT44(float a, float b) {
    uint32_t ia, ib;
    memcpy(&ia, &a, 4);
    memcpy(&ib, &b, 4);
    return ((uint64_t)ib << 32) | ia;
}

void HSLtoRGB(float param_1, float param_2, float *param_3, float *param_4, float *param_5)
{
  float *pfVar1;
  long in_FS_OFFSET = 0;
  float fVar2;
  double dVar3;
  xmm_reg_t in_XMM1 = {{0}};
  xmm_reg_t auVar4 = {{0}};
  xmm_reg_t auVar5 = {{0}};
  float fVar6;
  float fVar7;
  xmm_reg_t auVar8 = {{0}};
  undefined8 local_20;
  float local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar2 = in_XMM1.f._0_4_;
  if (fVar2 == 0.0f) {
    if (param_3 != (float *)0x0) {
      *param_3 = param_2;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = param_2;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = param_2;
    }
    if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
    __stack_chk_fail();
  }
  dVar3 = (double)param_2;
  if (param_2 < DAT_00102000) {
    auVar8.f._4_8_ = SUB1612((undefined1 [16]){0}, 4);
    auVar8.f._0_4_ = (float)(((double)fVar2 + DAT_00102008) * dVar3);
  }
  else {
    auVar8.f._0_4_ = (fVar2 + param_2) - fVar2 * param_2;
    auVar8.f._4_8_ = in_XMM1.f._4_8_;
  }
  fVar7 = auVar8.f._0_4_;
  pfVar1 = (float *)&local_20;
  fVar6 = (float)((dVar3 + dVar3) - (double)fVar7);
  local_18 = (float)((double)param_1 - DAT_00102010);
  fVar2 = (float)((double)param_1 + DAT_00102010);
  local_20 = CONCAT44(param_1, fVar2);
  if (fVar2 < 0.0f) goto LAB_00101291;
  do {
    if (DAT_00102004 < fVar2) {
      fVar2 = fVar2 - DAT_00102004;
    }
    while( true ) {
      dVar3 = (double)fVar2;
      auVar4.f._8_12_ = auVar8.f._8_12_;
      if (dVar3 * DAT_00102018 < DAT_00102008) {
        *pfVar1 = (float)((double)(fVar7 - fVar6) * DAT_00102018 * dVar3 + (double)fVar6);
      }
      else {
        auVar5 = auVar8;
        if (DAT_00102008 <= dVar3 + dVar3) {
          if (DAT_00102028 <= DAT_00102020 * dVar3) {
            auVar5.f._4_8_ = 0;
            auVar5.f._0_4_ = fVar6;
            auVar5.f._12_16_ = SUB124(SUB1612((undefined1 [16]){0}, 4), 8);
          }
          else {
            double temp_d = (double)(fVar7 - fVar6) * (DAT_00102030 - dVar3) * DAT_00102018 + (double)fVar6;
            auVar4.f._0_4_ = (float)temp_d;
            auVar5.f._4_8_ = auVar4.f._4_8_;
            auVar5.f._0_4_ = auVar4.f._0_4_;
          }
        }
        *pfVar1 = auVar5.f._0_4_;
      }
      if (pfVar1 + 1 == &local_14) {
        if (param_3 != (float *)0x0) {
          *param_3 = (float)local_20;
        }
        if (param_4 != (float *)0x0) {
          float val_4;
          uint64_t shifted = (uint64_t)local_20 >> 0x20;
          memcpy(&val_4, &shifted, 4);
          *param_4 = val_4;
        }
        if (param_5 != (float *)0x0) {
          *param_5 = local_18;
        }
        if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) return;
        __stack_chk_fail();
      }
      pfVar1 = pfVar1 + 1;
      fVar2 = *pfVar1;
      if (0.0f <= fVar2) break;
LAB_00101291:
      fVar2 = fVar2 + DAT_00102004;
    }
  } while( true );
}
