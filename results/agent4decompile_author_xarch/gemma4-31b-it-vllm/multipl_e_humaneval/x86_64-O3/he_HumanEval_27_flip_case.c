#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * he_HumanEval_27_flip_case(char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 auVar10 [16];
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
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  size_t sVar75;
  void *pvVar76;
  ulong uVar77;
  ulong uVar78;
  char *pcVar79;
  byte bVar80;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  undefined1 auVar93 [16];
  byte bVar122;
  undefined1 auVar123 [16];
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  sVar75 = strlen(param_1);
  pvVar76 = malloc(sVar75 + 1);
  cVar73 = UNK_0010205f;
  cVar72 = UNK_0010205e;
  cVar71 = UNK_0010205d;
  cVar70 = UNK_0010205c;
  cVar69 = UNK_0010205b;
  cVar68 = UNK_0010205a;
  cVar67 = UNK_00102059;
  cVar66 = UNK_00102058;
  cVar65 = DAT_00102050._7_1_;
  cVar64 = DAT_00102050._6_1_;
  cVar63 = DAT_00102050._5_1_;
  cVar62 = DAT_00102050._4_1_;
  cVar61 = DAT_00102050._3_1_;
  cVar60 = DAT_00102050._2_1_;
  cVar59 = DAT_00102050._1_1_;
  cVar58 = (char)DAT_00102050;
  cVar57 = UNK_0010204f;
  cVar56 = UNK_0010204e;
  cVar55 = UNK_0010204d;
  cVar54 = UNK_0010204c;
  cVar53 = UNK_0010204b;
  cVar52 = UNK_0010204a;
  cVar51 = UNK_00102049;
  cVar50 = UNK_00102048;
  cVar49 = DAT_00102040._7_1_;
  cVar48 = DAT_00102040._6_1_;
  cVar47 = DAT_00102040._5_1_;
  cVar46 = DAT_00102040._4_1_;
  cVar45 = DAT_00102040._3_1_;
  cVar44 = DAT_00102040._2_1_;
  cVar43 = DAT_00102040._1_1_;
  cVar42 = (char)DAT_00102040;
  auVar82 = _DAT_00102020;
  cVar41 = UNK_0010201f;
  cVar40 = UNK_0010201e;
  cVar39 = UNK_0010201d;
  cVar38 = UNK_0010201c;
  cVar37 = UNK_0010201b;
  cVar36 = UNK_0010201a;
  cVar35 = UNK_00102019;
  cVar34 = UNK_00102018;
  cVar33 = DAT_00102010._7_1_;
  cVar32 = DAT_00102010._6_1_;
  cVar31 = DAT_00102010._5_1_;
  cVar30 = DAT_00102010._4_1_;
  cVar29 = DAT_00102010._3_1_;
  cVar28 = DAT_00102010._2_1_;
  cVar27 = DAT_00102010._1_1_;
  cVar26 = (char)DAT_00102010;
  cVar25 = UNK_0010200f;
  cVar24 = UNK_0010200e;
  cVar23 = UNK_0010200d;
  cVar22 = UNK_0010200c;
  cVar21 = UNK_0010200b;
  cVar20 = UNK_0010200a;
  cVar19 = UNK_00102009;
  cVar18 = UNK_00102008;
  cVar17 = DAT_00102000._7_1_;
  cVar16 = DAT_00102000._6_1_;
  cVar15 = DAT_00102000._5_1_;
  cVar14 = DAT_00102000._4_1_;
  cVar13 = DAT_00102000._3_1_;
  cVar12 = DAT_00102000._2_1_;
  cVar11 = DAT_00102000._1_1_;
  cVar74 = (char)DAT_00102000;
  if (pvVar76 == (void *)0x0) {
    return (void *)0x0;
  }
  if (sVar75 != 0) {
    if (sVar75 - 1 < 0xf) {
      uVar78 = 0;
    }
    else {
      uVar77 = 0;
      auVar10._8_8_ = _UNK_00102038;
      auVar10._0_8_ = DAT_00102030;
      uVar78 = sVar75 & 0xfffffffffffffff0;
      do {
        pbVar1 = (byte *)(param_1 + uVar77);
        bVar92 = *pbVar1;
        bVar96 = pbVar1[1];
        bVar99 = pbVar1[2];
        bVar102 = pbVar1[3];
        bVar105 = pbVar1[4];
        bVar108 = pbVar1[5];
        bVar111 = pbVar1[6];
        bVar114 = pbVar1[7];
        bVar2 = pbVar1[8];
        bVar3 = pbVar1[9];
        bVar4 = pbVar1[10];
        bVar5 = pbVar1[0xb];
        bVar6 = pbVar1[0xc];
        bVar7 = pbVar1[0xd];
        bVar8 = pbVar1[0xe];
        bVar9 = pbVar1[0xf];
        auVar81[0] = bVar92 + cVar74;
        auVar81[1] = bVar96 + cVar11;
        auVar81[2] = bVar99 + cVar12;
        auVar81[3] = bVar102 + cVar13;
        auVar81[4] = bVar105 + cVar14;
        auVar81[5] = bVar108 + cVar15;
        auVar81[6] = bVar111 + cVar16;
        auVar81[7] = bVar114 + cVar17;
        auVar81[8] = bVar2 + cVar18;
        auVar81[9] = bVar3 + cVar19;
        auVar81[10] = bVar4 + cVar20;
        auVar81[0xb] = bVar5 + cVar21;
        auVar81[0xc] = bVar6 + cVar22;
        auVar81[0xd] = bVar7 + cVar23;
        auVar81[0xe] = bVar8 + cVar24;
        auVar81[0xf] = bVar9 + cVar25;
        auVar123[0] = bVar92 + cVar26;
        auVar123[1] = bVar96 + cVar27;
        auVar123[2] = bVar99 + cVar28;
        auVar123[3] = bVar102 + cVar29;
        auVar123[4] = bVar105 + cVar30;
        auVar123[5] = bVar108 + cVar31;
        auVar123[6] = bVar111 + cVar32;
        auVar123[7] = bVar114 + cVar33;
        auVar123[8] = bVar2 + cVar34;
        auVar123[9] = bVar3 + cVar35;
        auVar123[10] = bVar4 + cVar36;
        auVar123[0xb] = bVar5 + cVar37;
        auVar123[0xc] = bVar6 + cVar38;
        auVar123[0xd] = bVar7 + cVar39;
        auVar123[0xe] = bVar8 + cVar40;
        auVar123[0xf] = bVar9 + cVar41;
        auVar93 = psubusb(auVar81,auVar10);
        auVar81 = psubusb(auVar82,auVar123);
        bVar90 = -(auVar93[0] == '\0');
        bVar94 = -(auVar93[1] == '\0');
        bVar97 = -(auVar93[2] == '\0');
        bVar100 = -(auVar93[3] == '\0');
        bVar103 = -(auVar93[4] == '\0');
        bVar106 = -(auVar93[5] == '\0');
        bVar109 = -(auVar93[6] == '\0');
        bVar112 = -(auVar93[7] == '\0');
        bVar115 = -(auVar93[8] == '\0');
        bVar116 = -(auVar93[9] == '\0');
        bVar117 = -(auVar93[10] == '\0');
        bVar118 = -(auVar93[0xb] == '\0');
        bVar119 = -(auVar93[0xc] == '\0');
        bVar120 = -(auVar93[0xd] == '\0');
        bVar121 = -(auVar93[0xe] == '\0');
        bVar122 = -(auVar93[0xf] == '\0');
        bVar80 = -(auVar81[0] != '\0') & -(bVar90 == 0);
        bVar83 = -(auVar81[1] != '\0') & -(bVar94 == 0);
        bVar84 = -(auVar81[2] != '\0') & -(bVar97 == 0);
        bVar85 = -(auVar81[3] != '\0') & -(bVar100 == 0);
        bVar86 = -(auVar81[4] != '\0') & -(bVar103 == 0);
        bVar87 = -(auVar81[5] != '\0') & -(bVar106 == 0);
        bVar88 = -(auVar81[6] != '\0') & -(bVar109 == 0);
        bVar89 = -(auVar81[7] != '\0') & -(bVar112 == 0);
        bVar91 = -(auVar81[8] != '\0') & -(bVar115 == 0);
        bVar95 = -(auVar81[9] != '\0') & -(bVar116 == 0);
        bVar98 = -(auVar81[10] != '\0') & -(bVar117 == 0);
        bVar101 = -(auVar81[0xb] != '\0') & -(bVar118 == 0);
        bVar104 = -(auVar81[0xc] != '\0') & -(bVar119 == 0);
        bVar107 = -(auVar81[0xd] != '\0') & -(bVar120 == 0);
        bVar110 = -(auVar81[0xe] != '\0') & -(bVar121 == 0);
        bVar113 = -(auVar81[0xf] != '\0') & -(bVar122 == 0);
        pbVar1 = (byte *)((long)pvVar76 + uVar77);
        *pbVar1 = ~bVar90 & (~bVar80 & bVar92 | bVar92 + cVar42 & bVar80) | bVar92 + cVar58 & bVar90
        ;
        pbVar1[1] = ~bVar94 & (~bVar83 & bVar96 | bVar96 + cVar43 & bVar83) |
                    bVar96 + cVar59 & bVar94;
        pbVar1[2] = ~bVar97 & (~bVar84 & bVar99 | bVar99 + cVar44 & bVar84) |
                    bVar99 + cVar60 & bVar97;
        pbVar1[3] = ~bVar100 & (~bVar85 & bVar102 | bVar102 + cVar45 & bVar85) |
                    bVar102 + cVar61 & bVar100;
        pbVar1[4] = ~bVar103 & (~bVar86 & bVar105 | bVar105 + cVar46 & bVar86) |
                    bVar105 + cVar62 & bVar103;
        pbVar1[5] = ~bVar106 & (~bVar87 & bVar108 | bVar108 + cVar47 & bVar87) |
                    bVar108 + cVar63 & bVar106;
        pbVar1[6] = ~bVar109 & (~bVar88 & bVar111 | bVar111 + cVar48 & bVar88) |
                    bVar111 + cVar64 & bVar109;
        pbVar1[7] = ~bVar112 & (~bVar89 & bVar114 | bVar114 + cVar49 & bVar89) |
                    bVar114 + cVar65 & bVar112;
        pbVar1[8] = ~bVar115 & (~bVar91 & bVar2 | bVar2 + cVar50 & bVar91) |
                    bVar2 + cVar66 & bVar115;
        pbVar1[9] = ~bVar116 & (~bVar95 & bVar3 | bVar3 + cVar51 & bVar95) |
                    bVar3 + cVar67 & bVar116;
        pbVar1[10] = ~bVar117 & (~bVar98 & bVar4 | bVar4 + cVar52 & bVar98) |
                     bVar4 + cVar68 & bVar117;
        pbVar1[0xb] = ~bVar118 & (~bVar101 & bVar5 | bVar5 + cVar53 & bVar101) |
                      bVar5 + cVar69 & bVar118;
        pbVar1[0xc] = ~bVar119 & (~bVar104 & bVar6 | bVar6 + cVar54 & bVar104) |
                      bVar6 + cVar70 & bVar119;
        pbVar1[0xd] = ~bVar120 & (~bVar107 & bVar7 | bVar7 + cVar55 & bVar107) |
                      bVar7 + cVar71 & bVar120;
        pbVar1[0xe] = ~bVar121 & (~bVar110 & bVar8 | bVar8 + cVar56 & bVar110) |
                      bVar8 + cVar72 & bVar121;
        pbVar1[0xf] = ~bVar122 & (~bVar113 & bVar9 | bVar9 + cVar57 & bVar113) |
                      bVar9 + cVar73 & bVar122;
        uVar77 = uVar77 + 0x10;
      } while (uVar78 != uVar77);
      if (sVar75 == uVar78) goto LAB_001013fb;
    }
    uVar77 = sVar75 - uVar78;
    if (6 < uVar77 - 1) {
      pbVar1 = (byte *)(param_1 + uVar78);
      bVar2 = *pbVar1;
      bVar3 = pbVar1[1];
      bVar4 = pbVar1[2];
      bVar5 = pbVar1[3];
      bVar6 = pbVar1[4];
      bVar7 = pbVar1[5];
      bVar8 = pbVar1[6];
      bVar9 = pbVar1[7];
      auVar93._8_8_ = 0;
      auVar93._0_8_ = DAT_00102030;
      auVar82[0] = (char)DAT_00102000 + bVar2;
      auVar82[1] = DAT_00102000._1_1_ + bVar3;
      auVar82[2] = DAT_00102000._2_1_ + bVar4;
      auVar82[3] = DAT_00102000._3_1_ + bVar5;
      auVar82[4] = DAT_00102000._4_1_ + bVar6;
      auVar82[5] = DAT_00102000._5_1_ + bVar7;
      auVar82[6] = DAT_00102000._6_1_ + bVar8;
      auVar82[7] = DAT_00102000._7_1_ + bVar9;
      auVar82._8_8_ = 0;
      bVar91 = (char)DAT_00102010 + bVar2;
      bVar95 = DAT_00102010._1_1_ + bVar3;
      bVar98 = DAT_00102010._2_1_ + bVar4;
      bVar101 = DAT_00102010._3_1_ + bVar5;
      bVar104 = DAT_00102010._4_1_ + bVar6;
      bVar107 = DAT_00102010._5_1_ + bVar7;
      bVar110 = DAT_00102010._6_1_ + bVar8;
      bVar113 = DAT_00102010._7_1_ + bVar9;
      auVar82 = psubusb(auVar82,auVar93);
      bVar92 = (byte)DAT_00102030;
      bVar96 = (byte)(DAT_00102030 >> 8);
      bVar99 = (byte)(DAT_00102030 >> 0x10);
      bVar102 = (byte)(DAT_00102030 >> 0x18);
      bVar105 = (byte)(DAT_00102030 >> 0x20);
      bVar108 = (byte)(DAT_00102030 >> 0x28);
      bVar111 = (byte)(DAT_00102030 >> 0x30);
      bVar114 = (byte)(DAT_00102030 >> 0x38);
      bVar80 = -(auVar82[0] == '\0');
      bVar83 = -(auVar82[1] == '\0');
      bVar84 = -(auVar82[2] == '\0');
      bVar85 = -(auVar82[3] == '\0');
      bVar86 = -(auVar82[4] == '\0');
      bVar87 = -(auVar82[5] == '\0');
      bVar88 = -(auVar82[6] == '\0');
      bVar89 = -(auVar82[7] == '\0');
      bVar92 = -(bVar91 == (byte)((bVar92 < bVar91) * bVar92 | (bVar92 >= bVar91) * bVar91)) &
               -(bVar80 == 0);
      bVar96 = -(bVar95 == (byte)((bVar96 < bVar95) * bVar96 | (bVar96 >= bVar95) * bVar95)) &
               -(bVar83 == 0);
      bVar99 = -(bVar98 == (byte)((bVar99 < bVar98) * bVar99 | (bVar99 >= bVar98) * bVar98)) &
               -(bVar84 == 0);
      bVar102 = -(bVar101 == (byte)((bVar102 < bVar101) * bVar102 | (bVar102 >= bVar101) * bVar101))
                & -(bVar85 == 0);
      bVar105 = -(bVar104 == (byte)((bVar105 < bVar104) * bVar105 | (bVar105 >= bVar104) * bVar104))
                & -(bVar86 == 0);
      bVar108 = -(bVar107 == (byte)((bVar108 < bVar107) * bVar108 | (bVar108 >= bVar107) * bVar107))
                & -(bVar87 == 0);
      bVar111 = -(bVar110 == (byte)((bVar111 < bVar110) * bVar111 | (bVar111 >= bVar110) * bVar110))
                & -(bVar88 == 0);
      bVar114 = -(bVar113 == (byte)((bVar114 < bVar113) * bVar114 | (bVar114 >= bVar113) * bVar113))
                & -(bVar89 == 0);
      bVar113 = DAT_00102040._1_1_ + bVar3;
      bVar90 = DAT_00102040._2_1_ + bVar4;
      bVar94 = DAT_00102040._3_1_ + bVar5;
      bVar97 = DAT_00102040._4_1_ + bVar6;
      bVar100 = DAT_00102040._5_1_ + bVar7;
      bVar103 = DAT_00102040._6_1_ + bVar8;
      bVar106 = DAT_00102040._7_1_ + bVar9;
      bVar91 = bVar3 + DAT_00102050._1_1_;
      bVar95 = bVar4 + DAT_00102050._2_1_;
      bVar98 = bVar5 + DAT_00102050._3_1_;
      bVar101 = bVar6 + DAT_00102050._4_1_;
      bVar104 = bVar7 + DAT_00102050._5_1_;
      bVar107 = bVar8 + DAT_00102050._6_1_;
      bVar110 = bVar9 + DAT_00102050._7_1_;
      pbVar1 = (byte *)((long)pvVar76 + uVar78);
      *pbVar1 = ~bVar80 & (~bVar92 & bVar2 | (char)DAT_00102040 + bVar2 & bVar92) |
                bVar2 + (char)DAT_00102050 & bVar80;
      pbVar1[1] = ~bVar83 & (~bVar96 & bVar3 | bVar113 & bVar96) | bVar91 & bVar83;
      pbVar1[2] = ~bVar84 & (~bVar99 & bVar4 | bVar90 & bVar99) | bVar95 & bVar84;
      pbVar1[3] = ~bVar85 & (~bVar102 & bVar5 | bVar94 & bVar102) | bVar98 & bVar85;
      pbVar1[4] = ~bVar86 & (~bVar105 & bVar6 | bVar97 & bVar105) | bVar101 & bVar86;
      pbVar1[5] = ~bVar87 & (~bVar108 & bVar7 | bVar100 & bVar108) | bVar104 & bVar87;
      pbVar1[6] = ~bVar88 & (~bVar111 & bVar8 | bVar103 & bVar111) | bVar107 & bVar88;
      pbVar1[7] = ~bVar89 & (~bVar114 & bVar9 | bVar106 & bVar114) | bVar110 & bVar89;
      uVar78 = uVar78 + (uVar77 & 0xfffffffffffffff8);
      if ((uVar77 & 7) == 0) goto LAB_001013fb;
    }
    cVar74 = param_1[uVar78];
    if ((byte)(cVar74 + 0x9fU) < 0x1a) {
      cVar74 = cVar74 + -0x20;
    }
    else if ((byte)(cVar74 + 0xbfU) < 0x1a) {
      cVar74 = cVar74 + ' ';
    }
    *(char *)((long)pvVar76 + uVar78) = cVar74;
    if (uVar78 + 1 < sVar75) {
      cVar74 = param_1[uVar78 + 1];
      if ((byte)(cVar74 + 0x9fU) < 0x1a) {
        cVar74 = cVar74 + -0x20;
      }
      else if ((byte)(cVar74 + 0xbfU) < 0x1a) {
        cVar74 = cVar74 + ' ';
      }
      *(char *)(uVar78 + 1 + (long)pvVar76) = cVar74;
      if (uVar78 + 2 < sVar75) {
        cVar74 = param_1[uVar78 + 2];
        if ((byte)(cVar74 + 0x9fU) < 0x1a) {
          cVar74 = cVar74 + -0x20;
        }
        else if ((byte)(cVar74 + 0xbfU) < 0x1a) {
          cVar74 = cVar74 + ' ';
        }
        *(char *)(uVar78 + 2 + (long)pvVar76) = cVar74;
        if (uVar78 + 3 < sVar75) {
          cVar74 = param_1[uVar78 + 3];
          if ((byte)(cVar74 + 0x9fU) < 0x1a) {
            cVar74 = cVar74 + -0x20;
          }
          else if ((byte)(cVar74 + 0xbfU) < 0x1a) {
            cVar74 = cVar74 + ' ';
          }
          *(char *)(uVar78 + 3 + (long)pvVar76) = cVar74;
          if (uVar78 + 4 < sVar75) {
            cVar74 = param_1[uVar78 + 4];
            if ((byte)(cVar74 + 0x9fU) < 0x1a) {
              cVar74 = cVar74 + -0x20;
            }
            else if ((byte)(cVar74 + 0xbfU) < 0x1a) {
              cVar74 = cVar74 + ' ';
            }
            *(char *)(uVar78 + 4 + (long)pvVar76) = cVar74;
            if (uVar78 + 5 < sVar75) {
              cVar74 = param_1[uVar78 + 5];
              if ((byte)(cVar74 + 0x9fU) < 0x1a) {
                cVar74 = cVar74 + -0x20;
              }
              else if ((byte)(cVar74 + 0xbfU) < 0x1a) {
                cVar74 = cVar74 + ' ';
              }
              *(char *)(uVar78 + 5 + (long)pvVar76) = cVar74;
              if (uVar78 + 6 < sVar75) {
                cVar74 = param_1[uVar78 + 6];
                pcVar79 = (char *)(uVar78 + 6 + (long)pvVar76);
                if ((byte)(cVar74 + 0x9fU) < 0x1a) {
                  *pcVar79 = cVar74 + -0x20;
                }
                else {
                  if ((byte)(cVar74 + 0xbfU) < 0x1a) {
                    cVar74 = cVar74 + ' ';
                  }
                  *pcVar79 = cVar74;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001013fb:
  *(undefined1 *)((long)pvVar76 + sVar75) = 0;
  return pvVar76;
}
