#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 * he_HumanEval_162_string_to_md5(undefined8 *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  size_t __n;
  size_t __size;
  void *pvVar8;
  long in_FS_OFFSET;
  double dVar9;
  int local_224;
  int local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  int local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  ulong local_1d8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 local_188 [16];
  undefined8 uStack_180;
  undefined8 local_178;
  uint local_168 [16];
  int aiStack_128 [66];
  long local_20;
  
  auVar6 = _local_1a8;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    for (local_224 = 0; local_224 < 0x40; local_224 = local_224 + 1) {
      dVar9 = sin((double)(local_224 + 1));
      aiStack_128[local_224] = (int)(long)(DAT_00102020 * (double)((ulong)dVar9 & DAT_00102010));
    }
    __n = strlen(param_2);
    __size = __n + (0x77U - (int)__n & 0x3f) + 9;
    pvVar8 = malloc(__size);
    if (pvVar8 == (void *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
    }
    else {
      memcpy(pvVar8,param_2,__n);
      *(undefined1 *)(__n + (long)pvVar8) = 0x80;
      memset((void *)((long)pvVar8 + __n + 1),0,(__size - __n) - 9);
      for (local_220 = 0; local_220 < 8; local_220 = local_220 + 1) {
        *(char *)((long)pvVar8 + __size + (long)local_220 + -8) =
             (char)((__n << 3) >> ((byte)(local_220 << 3) & 0x3f));
      }
      local_21c = 0x67452301;
      local_218 = 0xefcdab89;
      local_214 = 0x98badcfe;
      local_210 = 0x10325476;
      for (local_1d8 = 0; uVar5 = local_210, uVar3 = local_214, uVar2 = local_218, uVar1 = local_21c
          , local_1d8 < __size; local_1d8 = local_1d8 + 0x40) {
        for (local_20c = 0; local_20c < 0x10; local_20c = local_20c + 1) {
          local_168[local_20c] =
               CONCAT13(*(undefined1 *)((long)pvVar8 + local_1d8 + (long)(local_20c << 2) + 3),
                        CONCAT12(*(undefined1 *)
                                  ((long)pvVar8 + local_1d8 + (long)(local_20c << 2) + 2),
                                 CONCAT11(*(undefined1 *)
                                           ((long)pvVar8 + local_1d8 + (long)(local_20c << 2) + 1),
                                          *(undefined1 *)
                                           ((long)pvVar8 + (long)(local_20c << 2) + local_1d8))));
        }
        for (local_208 = 0; uVar4 = local_210, (int)local_208 < 0x40; local_208 = local_208 + 1) {
          if ((int)local_208 < 0x10) {
            local_204 = ~local_218 & local_210 | local_218 & local_214;
            local_200 = local_208;
          }
          else if ((int)local_208 < 0x20) {
            local_204 = ~local_210 & local_214 | local_218 & local_210;
            local_200 = (int)(local_208 * 5 + 1) % 0x10;
          }
          else if ((int)local_208 < 0x30) {
            local_204 = local_218 ^ local_214 ^ local_210;
            local_200 = (int)(local_208 * 3 + 5) % 0x10;
          }
          else {
            local_204 = (~local_210 | local_218) ^ local_214;
            local_200 = (int)(local_208 * 7) % 0x10;
          }
          local_210 = local_214;
          local_214 = local_218;
          iVar7 = FUN_001011f9(local_168[local_200] +
                               local_21c + local_204 + aiStack_128[(int)local_208],
                               *(undefined4 *)(&DAT_00102040 + (long)(int)local_208 * 4));
          local_218 = local_218 + iVar7;
          local_21c = uVar4;
        }
        local_21c = local_21c + uVar1;
        local_218 = local_218 + uVar2;
        local_214 = local_214 + uVar3;
        local_210 = local_210 + uVar5;
      }
      free(pvVar8);
      pvVar8 = malloc(0x21);
      if (pvVar8 == (void *)0x0) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
      }
      else {
        local_168[0] = local_21c;
        local_168[1] = local_218;
        local_168[2] = local_214;
        local_168[3] = local_210;
        local_1fc = 0;
        for (local_1f8 = 0; local_1f8 < 4; local_1f8 = local_1f8 + 1) {
          uVar1 = local_168[local_1f8];
          for (local_1f4 = 0; local_1f4 < 4; local_1f4 = local_1f4 + 1) {
            sprintf((char *)((long)local_1fc + (long)pvVar8),"%02x",
                    (ulong)(uVar1 >> ((byte)(local_1f4 << 3) & 0x1f) & 0xff));
            local_1fc = local_1fc + 2;
          }
        }
        *(undefined1 *)((long)pvVar8 + 0x20) = 0;
        local_1a8._0_4_ = 4;
        uStack_1a0 = auVar6._8_8_;
        *param_1 = local_1a8;
        param_1[1] = uStack_1a0;
        param_1[2] = local_198;
        param_1[3] = pvVar8;
        param_1[4] = 0x20;
        param_1[5] = uStack_180;
        param_1[6] = local_178;
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
