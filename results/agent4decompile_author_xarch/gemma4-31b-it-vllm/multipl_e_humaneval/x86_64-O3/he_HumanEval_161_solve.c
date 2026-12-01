#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * he_HumanEval_161_solve(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 auVar9 [16];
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
  byte bVar74;
  size_t sVar75;
  byte *pbVar76;
  ulong uVar77;
  byte *pbVar78;
  ulong uVar79;
  byte *pbVar80;
  bool bVar81;
  byte bVar82;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  byte bVar92;
  byte bVar93;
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
  byte bVar122;
  undefined1 auVar94 [16];
  byte bVar123;
  undefined1 auVar124 [16];
  
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  sVar75 = strlen((char *)param_1);
  if (sVar75 == 0) {
    pbVar76 = malloc(1);
    if (pbVar76 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  else {
    pbVar76 = param_1;
    while (0x19 < (byte)((*pbVar76 & 0xdf) + 0xbf)) {
      pbVar76 = pbVar76 + 1;
      if (pbVar76 == param_1 + sVar75) goto LAB_00101420;
    }
    pbVar76 = malloc(sVar75 + 1);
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
    auVar84 = _DAT_00102020;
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
    cVar10 = (char)DAT_00102000;
    if (pbVar76 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (sVar75 - 1 < 0xf) {
      uVar79 = 0;
    }
    else {
      uVar77 = 0;
      auVar9._8_8_ = _UNK_00102038;
      auVar9._0_8_ = DAT_00102030;
      uVar79 = sVar75 & 0xfffffffffffffff0;
      do {
        pbVar78 = param_1 + uVar77;
        bVar74 = *pbVar78;
        bVar97 = pbVar78[1];
        bVar100 = pbVar78[2];
        bVar103 = pbVar78[3];
        bVar106 = pbVar78[4];
        bVar109 = pbVar78[5];
        bVar112 = pbVar78[6];
        bVar115 = pbVar78[7];
        bVar1 = pbVar78[8];
        bVar2 = pbVar78[9];
        bVar3 = pbVar78[10];
        bVar4 = pbVar78[0xb];
        bVar5 = pbVar78[0xc];
        bVar6 = pbVar78[0xd];
        bVar7 = pbVar78[0xe];
        bVar8 = pbVar78[0xf];
        auVar83[0] = bVar74 + cVar10;
        auVar83[1] = bVar97 + cVar11;
        auVar83[2] = bVar100 + cVar12;
        auVar83[3] = bVar103 + cVar13;
        auVar83[4] = bVar106 + cVar14;
        auVar83[5] = bVar109 + cVar15;
        auVar83[6] = bVar112 + cVar16;
        auVar83[7] = bVar115 + cVar17;
        auVar83[8] = bVar1 + cVar18;
        auVar83[9] = bVar2 + cVar19;
        auVar83[10] = bVar3 + cVar20;
        auVar83[0xb] = bVar4 + cVar21;
        auVar83[0xc] = bVar5 + cVar22;
        auVar83[0xd] = bVar6 + cVar23;
        auVar83[0xe] = bVar7 + cVar24;
        auVar83[0xf] = bVar8 + cVar25;
        auVar124[0] = bVar74 + cVar26;
        auVar124[1] = bVar97 + cVar27;
        auVar124[2] = bVar100 + cVar28;
        auVar124[3] = bVar103 + cVar29;
        auVar124[4] = bVar106 + cVar30;
        auVar124[5] = bVar109 + cVar31;
        auVar124[6] = bVar112 + cVar32;
        auVar124[7] = bVar115 + cVar33;
        auVar124[8] = bVar1 + cVar34;
        auVar124[9] = bVar2 + cVar35;
        auVar124[10] = bVar3 + cVar36;
        auVar124[0xb] = bVar4 + cVar37;
        auVar124[0xc] = bVar5 + cVar38;
        auVar124[0xd] = bVar6 + cVar39;
        auVar124[0xe] = bVar7 + cVar40;
        auVar124[0xf] = bVar8 + cVar41;
        auVar94 = psubusb(auVar83,auVar9);
        auVar83 = psubusb(auVar84,auVar124);
        bVar92 = -(auVar94[0] == '\0');
        bVar95 = -(auVar94[1] == '\0');
        bVar98 = -(auVar94[2] == '\0');
        bVar101 = -(auVar94[3] == '\0');
        bVar104 = -(auVar94[4] == '\0');
        bVar107 = -(auVar94[5] == '\0');
        bVar110 = -(auVar94[6] == '\0');
        bVar113 = -(auVar94[7] == '\0');
        bVar116 = -(auVar94[8] == '\0');
        bVar117 = -(auVar94[9] == '\0');
        bVar118 = -(auVar94[10] == '\0');
        bVar119 = -(auVar94[0xb] == '\0');
        bVar120 = -(auVar94[0xc] == '\0');
        bVar121 = -(auVar94[0xd] == '\0');
        bVar122 = -(auVar94[0xe] == '\0');
        bVar123 = -(auVar94[0xf] == '\0');
        bVar82 = -(auVar83[0] != '\0') & -(bVar92 == 0);
        bVar85 = -(auVar83[1] != '\0') & -(bVar95 == 0);
        bVar86 = -(auVar83[2] != '\0') & -(bVar98 == 0);
        bVar87 = -(auVar83[3] != '\0') & -(bVar101 == 0);
        bVar88 = -(auVar83[4] != '\0') & -(bVar104 == 0);
        bVar89 = -(auVar83[5] != '\0') & -(bVar107 == 0);
        bVar90 = -(auVar83[6] != '\0') & -(bVar110 == 0);
        bVar91 = -(auVar83[7] != '\0') & -(bVar113 == 0);
        bVar93 = -(auVar83[8] != '\0') & -(bVar116 == 0);
        bVar96 = -(auVar83[9] != '\0') & -(bVar117 == 0);
        bVar99 = -(auVar83[10] != '\0') & -(bVar118 == 0);
        bVar102 = -(auVar83[0xb] != '\0') & -(bVar119 == 0);
        bVar105 = -(auVar83[0xc] != '\0') & -(bVar120 == 0);
        bVar108 = -(auVar83[0xd] != '\0') & -(bVar121 == 0);
        bVar111 = -(auVar83[0xe] != '\0') & -(bVar122 == 0);
        bVar114 = -(auVar83[0xf] != '\0') & -(bVar123 == 0);
        pbVar78 = pbVar76 + uVar77;
        *pbVar78 = ~bVar92 & (~bVar82 & bVar74 | bVar74 + cVar42 & bVar82) |
                   bVar74 + cVar58 & bVar92;
        pbVar78[1] = ~bVar95 & (~bVar85 & bVar97 | bVar97 + cVar43 & bVar85) |
                     bVar97 + cVar59 & bVar95;
        pbVar78[2] = ~bVar98 & (~bVar86 & bVar100 | bVar100 + cVar44 & bVar86) |
                     bVar100 + cVar60 & bVar98;
        pbVar78[3] = ~bVar101 & (~bVar87 & bVar103 | bVar103 + cVar45 & bVar87) |
                     bVar103 + cVar61 & bVar101;
        pbVar78[4] = ~bVar104 & (~bVar88 & bVar106 | bVar106 + cVar46 & bVar88) |
                     bVar106 + cVar62 & bVar104;
        pbVar78[5] = ~bVar107 & (~bVar89 & bVar109 | bVar109 + cVar47 & bVar89) |
                     bVar109 + cVar63 & bVar107;
        pbVar78[6] = ~bVar110 & (~bVar90 & bVar112 | bVar112 + cVar48 & bVar90) |
                     bVar112 + cVar64 & bVar110;
        pbVar78[7] = ~bVar113 & (~bVar91 & bVar115 | bVar115 + cVar49 & bVar91) |
                     bVar115 + cVar65 & bVar113;
        pbVar78[8] = ~bVar116 & (~bVar93 & bVar1 | bVar1 + cVar50 & bVar93) |
                     bVar1 + cVar66 & bVar116;
        pbVar78[9] = ~bVar117 & (~bVar96 & bVar2 | bVar2 + cVar51 & bVar96) |
                     bVar2 + cVar67 & bVar117;
        pbVar78[10] = ~bVar118 & (~bVar99 & bVar3 | bVar3 + cVar52 & bVar99) |
                      bVar3 + cVar68 & bVar118;
        pbVar78[0xb] = ~bVar119 & (~bVar102 & bVar4 | bVar4 + cVar53 & bVar102) |
                       bVar4 + cVar69 & bVar119;
        pbVar78[0xc] = ~bVar120 & (~bVar105 & bVar5 | bVar5 + cVar54 & bVar105) |
                       bVar5 + cVar70 & bVar120;
        pbVar78[0xd] = ~bVar121 & (~bVar108 & bVar6 | bVar6 + cVar55 & bVar108) |
                       bVar6 + cVar71 & bVar121;
        pbVar78[0xe] = ~bVar122 & (~bVar111 & bVar7 | bVar7 + cVar56 & bVar111) |
                       bVar7 + cVar72 & bVar122;
        pbVar78[0xf] = ~bVar123 & (~bVar114 & bVar8 | bVar8 + cVar57 & bVar114) |
                       bVar8 + cVar73 & bVar123;
        uVar77 = uVar77 + 0x10;
      } while (uVar79 != uVar77);
      if (sVar75 == uVar79) goto LAB_00101410;
    }
    uVar77 = sVar75 - uVar79;
    if (6 < uVar77 - 1) {
      pbVar78 = param_1 + uVar79;
      bVar1 = *pbVar78;
      bVar2 = pbVar78[1];
      bVar3 = pbVar78[2];
      bVar4 = pbVar78[3];
      bVar5 = pbVar78[4];
      bVar6 = pbVar78[5];
      bVar7 = pbVar78[6];
      bVar8 = pbVar78[7];
      auVar94._8_8_ = 0;
      auVar94._0_8_ = DAT_00102030;
      auVar84[0] = (char)DAT_00102000 + bVar1;
      auVar84[1] = DAT_00102000._1_1_ + bVar2;
      auVar84[2] = DAT_00102000._2_1_ + bVar3;
      auVar84[3] = DAT_00102000._3_1_ + bVar4;
      auVar84[4] = DAT_00102000._4_1_ + bVar5;
      auVar84[5] = DAT_00102000._5_1_ + bVar6;
      auVar84[6] = DAT_00102000._6_1_ + bVar7;
      auVar84[7] = DAT_00102000._7_1_ + bVar8;
      auVar84._8_8_ = 0;
      bVar93 = (char)DAT_00102010 + bVar1;
      bVar96 = DAT_00102010._1_1_ + bVar2;
      bVar99 = DAT_00102010._2_1_ + bVar3;
      bVar102 = DAT_00102010._3_1_ + bVar4;
      bVar105 = DAT_00102010._4_1_ + bVar5;
      bVar108 = DAT_00102010._5_1_ + bVar6;
      bVar111 = DAT_00102010._6_1_ + bVar7;
      bVar114 = DAT_00102010._7_1_ + bVar8;
      auVar84 = psubusb(auVar84,auVar94);
      bVar74 = (byte)DAT_00102030;
      bVar97 = (byte)(DAT_00102030 >> 8);
      bVar100 = (byte)(DAT_00102030 >> 0x10);
      bVar103 = (byte)(DAT_00102030 >> 0x18);
      bVar106 = (byte)(DAT_00102030 >> 0x20);
      bVar109 = (byte)(DAT_00102030 >> 0x28);
      bVar112 = (byte)(DAT_00102030 >> 0x30);
      bVar115 = (byte)(DAT_00102030 >> 0x38);
      bVar82 = -(auVar84[0] == '\0');
      bVar85 = -(auVar84[1] == '\0');
      bVar86 = -(auVar84[2] == '\0');
      bVar87 = -(auVar84[3] == '\0');
      bVar88 = -(auVar84[4] == '\0');
      bVar89 = -(auVar84[5] == '\0');
      bVar90 = -(auVar84[6] == '\0');
      bVar91 = -(auVar84[7] == '\0');
      bVar74 = -(bVar93 == (byte)((bVar74 < bVar93) * bVar74 | (bVar74 >= bVar93) * bVar93)) &
               -(bVar82 == 0);
      bVar97 = -(bVar96 == (byte)((bVar97 < bVar96) * bVar97 | (bVar97 >= bVar96) * bVar96)) &
               -(bVar85 == 0);
      bVar100 = -(bVar99 == (byte)((bVar100 < bVar99) * bVar100 | (bVar100 >= bVar99) * bVar99)) &
                -(bVar86 == 0);
      bVar103 = -(bVar102 == (byte)((bVar103 < bVar102) * bVar103 | (bVar103 >= bVar102) * bVar102))
                & -(bVar87 == 0);
      bVar106 = -(bVar105 == (byte)((bVar106 < bVar105) * bVar106 | (bVar106 >= bVar105) * bVar105))
                & -(bVar88 == 0);
      bVar109 = -(bVar108 == (byte)((bVar109 < bVar108) * bVar109 | (bVar109 >= bVar108) * bVar108))
                & -(bVar89 == 0);
      bVar112 = -(bVar111 == (byte)((bVar112 < bVar111) * bVar112 | (bVar112 >= bVar111) * bVar111))
                & -(bVar90 == 0);
      bVar115 = -(bVar114 == (byte)((bVar115 < bVar114) * bVar115 | (bVar115 >= bVar114) * bVar114))
                & -(bVar91 == 0);
      bVar114 = DAT_00102040._1_1_ + bVar2;
      bVar92 = DAT_00102040._2_1_ + bVar3;
      bVar95 = DAT_00102040._3_1_ + bVar4;
      bVar98 = DAT_00102040._4_1_ + bVar5;
      bVar101 = DAT_00102040._5_1_ + bVar6;
      bVar104 = DAT_00102040._6_1_ + bVar7;
      bVar107 = DAT_00102040._7_1_ + bVar8;
      bVar93 = bVar2 + DAT_00102050._1_1_;
      bVar96 = bVar3 + DAT_00102050._2_1_;
      bVar99 = bVar4 + DAT_00102050._3_1_;
      bVar102 = bVar5 + DAT_00102050._4_1_;
      bVar105 = bVar6 + DAT_00102050._5_1_;
      bVar108 = bVar7 + DAT_00102050._6_1_;
      bVar111 = bVar8 + DAT_00102050._7_1_;
      pbVar78 = pbVar76 + uVar79;
      *pbVar78 = ~bVar82 & (~bVar74 & bVar1 | (char)DAT_00102040 + bVar1 & bVar74) |
                 bVar1 + (char)DAT_00102050 & bVar82;
      pbVar78[1] = ~bVar85 & (~bVar97 & bVar2 | bVar114 & bVar97) | bVar93 & bVar85;
      pbVar78[2] = ~bVar86 & (~bVar100 & bVar3 | bVar92 & bVar100) | bVar96 & bVar86;
      pbVar78[3] = ~bVar87 & (~bVar103 & bVar4 | bVar95 & bVar103) | bVar99 & bVar87;
      pbVar78[4] = ~bVar88 & (~bVar106 & bVar5 | bVar98 & bVar106) | bVar102 & bVar88;
      pbVar78[5] = ~bVar89 & (~bVar109 & bVar6 | bVar101 & bVar109) | bVar105 & bVar89;
      pbVar78[6] = ~bVar90 & (~bVar112 & bVar7 | bVar104 & bVar112) | bVar108 & bVar90;
      pbVar78[7] = ~bVar91 & (~bVar115 & bVar8 | bVar107 & bVar115) | bVar111 & bVar91;
      uVar79 = uVar79 + (uVar77 & 0xfffffffffffffff8);
      if ((uVar77 & 7) == 0) goto LAB_00101410;
    }
    bVar74 = param_1[uVar79];
    if ((byte)(bVar74 + 0x9f) < 0x1a) {
      bVar74 = bVar74 - 0x20;
    }
    else if ((byte)(bVar74 + 0xbf) < 0x1a) {
      bVar74 = bVar74 + 0x20;
    }
    pbVar76[uVar79] = bVar74;
    if (uVar79 + 1 < sVar75) {
      bVar74 = param_1[uVar79 + 1];
      if ((byte)(bVar74 + 0x9f) < 0x1a) {
        bVar74 = bVar74 - 0x20;
      }
      else if ((byte)(bVar74 + 0xbf) < 0x1a) {
        bVar74 = bVar74 + 0x20;
      }
      pbVar76[uVar79 + 1] = bVar74;
      if (uVar79 + 2 < sVar75) {
        bVar74 = param_1[uVar79 + 2];
        if ((byte)(bVar74 + 0x9f) < 0x1a) {
          bVar74 = bVar74 - 0x20;
        }
        else if ((byte)(bVar74 + 0xbf) < 0x1a) {
          bVar74 = bVar74 + 0x20;
        }
        pbVar76[uVar79 + 2] = bVar74;
        if (uVar79 + 3 < sVar75) {
          bVar74 = param_1[uVar79 + 3];
          if ((byte)(bVar74 + 0x9f) < 0x1a) {
            bVar74 = bVar74 - 0x20;
          }
          else if ((byte)(bVar74 + 0xbf) < 0x1a) {
            bVar74 = bVar74 + 0x20;
          }
          pbVar76[uVar79 + 3] = bVar74;
          if (uVar79 + 4 < sVar75) {
            bVar74 = param_1[uVar79 + 4];
            if ((byte)(bVar74 + 0x9f) < 0x1a) {
              bVar74 = bVar74 - 0x20;
            }
            else if ((byte)(bVar74 + 0xbf) < 0x1a) {
              bVar74 = bVar74 + 0x20;
            }
            pbVar76[uVar79 + 4] = bVar74;
            if (uVar79 + 5 < sVar75) {
              bVar74 = param_1[uVar79 + 5];
              if ((byte)(bVar74 + 0x9f) < 0x1a) {
                bVar74 = bVar74 - 0x20;
              }
              else if ((byte)(bVar74 + 0xbf) < 0x1a) {
                bVar74 = bVar74 + 0x20;
              }
              pbVar76[uVar79 + 5] = bVar74;
              if (uVar79 + 6 < sVar75) {
                bVar74 = param_1[uVar79 + 6];
                if ((byte)(bVar74 + 0x9f) < 0x1a) {
                  pbVar76[uVar79 + 6] = bVar74 - 0x20;
                }
                else {
                  if ((byte)(bVar74 + 0xbf) < 0x1a) {
                    bVar74 = bVar74 + 0x20;
                  }
                  pbVar76[uVar79 + 6] = bVar74;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00101410:
  pbVar76[sVar75] = 0;
  return pbVar76;
LAB_00101420:
  pbVar76 = malloc(sVar75 + 1);
  pbVar78 = param_1 + (sVar75 - 1);
  pbVar80 = pbVar76;
  if (pbVar76 == (byte *)0x0) {
    return (byte *)0x0;
  }
  do {
    *pbVar80 = *pbVar78;
    bVar81 = pbVar78 != param_1;
    pbVar78 = pbVar78 + -1;
    pbVar80 = pbVar80 + 1;
  } while (bVar81);
  goto LAB_00101410;
}
