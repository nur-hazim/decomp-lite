#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_11_string_xor(char *param_1,char *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  size_t sVar68;
  size_t sVar69;
  void *pvVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  if (param_2 != (char *)0x0) {
    sVar68 = strlen(param_1);
    sVar69 = strlen(param_2);
    if (sVar69 < sVar68) {
      sVar68 = sVar69;
    }
    pvVar70 = malloc(sVar68 + 1);
    bVar67 = UNK_0010201f;
    bVar66 = UNK_0010201e;
    bVar65 = UNK_0010201d;
    bVar64 = UNK_0010201c;
    bVar63 = UNK_0010201b;
    bVar62 = UNK_0010201a;
    bVar61 = UNK_00102019;
    bVar60 = UNK_00102018;
    bVar59 = DAT_00102010._7_1_;
    bVar58 = DAT_00102010._6_1_;
    bVar57 = DAT_00102010._5_1_;
    bVar56 = DAT_00102010._4_1_;
    bVar55 = DAT_00102010._3_1_;
    bVar54 = DAT_00102010._2_1_;
    bVar53 = DAT_00102010._1_1_;
    bVar52 = (byte)DAT_00102010;
    bVar51 = UNK_0010200f;
    bVar50 = UNK_0010200e;
    bVar49 = UNK_0010200d;
    bVar48 = UNK_0010200c;
    bVar47 = UNK_0010200b;
    bVar46 = UNK_0010200a;
    bVar45 = UNK_00102009;
    bVar44 = UNK_00102008;
    bVar43 = DAT_00102000._7_1_;
    bVar42 = DAT_00102000._6_1_;
    bVar41 = DAT_00102000._5_1_;
    bVar40 = DAT_00102000._4_1_;
    bVar39 = DAT_00102000._3_1_;
    bVar38 = DAT_00102000._2_1_;
    bVar37 = DAT_00102000._1_1_;
    bVar36 = (byte)DAT_00102000;
    if (pvVar70 != (void *)0x0) {
      if (sVar68 != 0) {
        if (sVar68 - 1 < 0xf) {
          uVar72 = 0;
        }
        else {
          uVar71 = 0;
          uVar72 = sVar68 & 0xfffffffffffffff0;
          do {
            pcVar1 = param_1 + uVar71;
            cVar6 = pcVar1[1];
            cVar7 = pcVar1[2];
            cVar8 = pcVar1[3];
            cVar9 = pcVar1[4];
            cVar10 = pcVar1[5];
            cVar11 = pcVar1[6];
            cVar12 = pcVar1[7];
            cVar13 = pcVar1[8];
            cVar14 = pcVar1[9];
            cVar15 = pcVar1[10];
            cVar16 = pcVar1[0xb];
            cVar17 = pcVar1[0xc];
            cVar18 = pcVar1[0xd];
            cVar19 = pcVar1[0xe];
            cVar20 = pcVar1[0xf];
            pcVar3 = param_2 + uVar71;
            cVar21 = pcVar3[1];
            cVar22 = pcVar3[2];
            cVar23 = pcVar3[3];
            cVar24 = pcVar3[4];
            cVar25 = pcVar3[5];
            cVar26 = pcVar3[6];
            cVar27 = pcVar3[7];
            cVar28 = pcVar3[8];
            cVar29 = pcVar3[9];
            cVar30 = pcVar3[10];
            cVar31 = pcVar3[0xb];
            cVar32 = pcVar3[0xc];
            cVar33 = pcVar3[0xd];
            cVar34 = pcVar3[0xe];
            cVar35 = pcVar3[0xf];
            pbVar2 = (byte *)((long)pvVar70 + uVar71);
            *pbVar2 = ~-(*pcVar1 == *pcVar3) & bVar52 | bVar36 & -(*pcVar1 == *pcVar3);
            pbVar2[1] = ~-(cVar6 == cVar21) & bVar53 | bVar37 & -(cVar6 == cVar21);
            pbVar2[2] = ~-(cVar7 == cVar22) & bVar54 | bVar38 & -(cVar7 == cVar22);
            pbVar2[3] = ~-(cVar8 == cVar23) & bVar55 | bVar39 & -(cVar8 == cVar23);
            pbVar2[4] = ~-(cVar9 == cVar24) & bVar56 | bVar40 & -(cVar9 == cVar24);
            pbVar2[5] = ~-(cVar10 == cVar25) & bVar57 | bVar41 & -(cVar10 == cVar25);
            pbVar2[6] = ~-(cVar11 == cVar26) & bVar58 | bVar42 & -(cVar11 == cVar26);
            pbVar2[7] = ~-(cVar12 == cVar27) & bVar59 | bVar43 & -(cVar12 == cVar27);
            pbVar2[8] = ~-(cVar13 == cVar28) & bVar60 | bVar44 & -(cVar13 == cVar28);
            pbVar2[9] = ~-(cVar14 == cVar29) & bVar61 | bVar45 & -(cVar14 == cVar29);
            pbVar2[10] = ~-(cVar15 == cVar30) & bVar62 | bVar46 & -(cVar15 == cVar30);
            pbVar2[0xb] = ~-(cVar16 == cVar31) & bVar63 | bVar47 & -(cVar16 == cVar31);
            pbVar2[0xc] = ~-(cVar17 == cVar32) & bVar64 | bVar48 & -(cVar17 == cVar32);
            pbVar2[0xd] = ~-(cVar18 == cVar33) & bVar65 | bVar49 & -(cVar18 == cVar33);
            pbVar2[0xe] = ~-(cVar19 == cVar34) & bVar66 | bVar50 & -(cVar19 == cVar34);
            pbVar2[0xf] = ~-(cVar20 == cVar35) & bVar67 | bVar51 & -(cVar20 == cVar35);
            uVar71 = uVar71 + 0x10;
          } while (uVar71 != uVar72);
          if (sVar68 == uVar72) goto LAB_00101308;
        }
        uVar71 = sVar68 - uVar72;
        if (6 < uVar71 - 1) {
          uVar4 = *(undefined8 *)(param_2 + uVar72);
          uVar5 = *(undefined8 *)(param_1 + uVar72);
          uVar73 = CONCAT17(-((char)((ulong)uVar5 >> 0x38) == (char)((ulong)uVar4 >> 0x38)),
                            CONCAT16(-((char)((ulong)uVar5 >> 0x30) == (char)((ulong)uVar4 >> 0x30))
                                     ,CONCAT15(-((char)((ulong)uVar5 >> 0x28) ==
                                                (char)((ulong)uVar4 >> 0x28)),
                                               CONCAT14(-((char)((ulong)uVar5 >> 0x20) ==
                                                         (char)((ulong)uVar4 >> 0x20)),
                                                        CONCAT13(-((char)((ulong)uVar5 >> 0x18) ==
                                                                  (char)((ulong)uVar4 >> 0x18)),
                                                                 CONCAT12(-((char)((ulong)uVar5 >>
                                                                                  0x10) ==
                                                                           (char)((ulong)uVar4 >>
                                                                                 0x10)),
                                                                          CONCAT11(-((char)((ulong)
                                                  uVar5 >> 8) == (char)((ulong)uVar4 >> 8)),
                                                  -((char)uVar5 == (char)uVar4))))))));
          *(ulong *)((long)pvVar70 + uVar72) =
               ~uVar73 & CONCAT17(DAT_00102010._7_1_,
                                  CONCAT16(DAT_00102010._6_1_,
                                           CONCAT15(DAT_00102010._5_1_,
                                                    CONCAT14(DAT_00102010._4_1_,
                                                             CONCAT13(DAT_00102010._3_1_,
                                                                      CONCAT12(DAT_00102010._2_1_,
                                                                               CONCAT11(DAT_00102010
                                                                                        ._1_1_,(byte
                                                  )DAT_00102010))))))) |
               CONCAT17(DAT_00102000._7_1_,
                        CONCAT16(DAT_00102000._6_1_,
                                 CONCAT15(DAT_00102000._5_1_,
                                          CONCAT14(DAT_00102000._4_1_,
                                                   CONCAT13(DAT_00102000._3_1_,
                                                            CONCAT12(DAT_00102000._2_1_,
                                                                     CONCAT11(DAT_00102000._1_1_,
                                                                              (byte)DAT_00102000))))
                                         ))) & uVar73;
          uVar72 = uVar72 + (uVar71 & 0xfffffffffffffff8);
          if ((uVar71 & 7) == 0) goto LAB_00101308;
        }
        *(char *)((long)pvVar70 + uVar72) = (param_1[uVar72] != param_2[uVar72]) + '0';
        if ((((uVar72 + 1 < sVar68) &&
             (*(char *)((long)pvVar70 + uVar72 + 1) =
                   (param_1[uVar72 + 1] != param_2[uVar72 + 1]) + '0', uVar72 + 2 < sVar68)) &&
            (*(char *)((long)pvVar70 + uVar72 + 2) =
                  (param_1[uVar72 + 2] != param_2[uVar72 + 2]) + '0', uVar72 + 3 < sVar68)) &&
           (((*(char *)((long)pvVar70 + uVar72 + 3) =
                   (param_2[uVar72 + 3] != param_1[uVar72 + 3]) + '0', uVar72 + 4 < sVar68 &&
             (*(char *)((long)pvVar70 + uVar72 + 4) =
                   (param_1[uVar72 + 4] != param_2[uVar72 + 4]) + '0', uVar72 + 5 < sVar68)) &&
            (*(char *)((long)pvVar70 + uVar72 + 5) =
                  (param_1[uVar72 + 5] != param_2[uVar72 + 5]) + '0', uVar72 + 6 < sVar68)))) {
          *(char *)((long)pvVar70 + uVar72 + 6) = (param_1[uVar72 + 6] != param_2[uVar72 + 6]) + '0'
          ;
        }
      }
LAB_00101308:
      *(undefined1 *)((long)pvVar70 + sVar68) = 0;
      return pvVar70;
    }
  }
  return (void *)0x0;
}
