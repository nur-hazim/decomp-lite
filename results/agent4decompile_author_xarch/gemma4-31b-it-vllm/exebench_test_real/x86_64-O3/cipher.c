#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cipher(undefined1 (*param_1) [16],uint param_2,int param_3)

{
  ulong *puVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  byte bVar36;
  byte bVar43;
  byte bVar51;
  byte bVar59;
  undefined1 *puVar67;
  int iVar68;
  uint uVar69;
  size_t sVar70;
  undefined1 (*pauVar71) [16];
  uint uVar72;
  long lVar73;
  uint uVar74;
  uint uVar75;
  int iVar76;
  uint uVar77;
  uint uVar78;
  undefined1 (*pauVar79) [16];
  undefined4 uVar80;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  ushort uVar91;
  ushort uVar98;
  undefined4 uVar92;
  ushort uVar99;
  ushort uVar100;
  ushort uVar101;
  ushort uVar102;
  ushort uVar103;
  undefined1 auVar97 [16];
  ushort uVar104;
  ushort uVar105;
  undefined4 uVar106;
  ushort uVar112;
  ushort uVar113;
  ushort uVar114;
  ushort uVar115;
  ushort uVar116;
  ushort uVar117;
  ushort uVar118;
  undefined1 auVar111 [16];
  ushort uVar119;
  ushort uVar123;
  ushort uVar124;
  ushort uVar125;
  ushort uVar126;
  undefined1 auVar120 [12];
  ushort uVar127;
  ushort uVar128;
  ushort uVar129;
  undefined1 auVar122 [16];
  ushort uVar130;
  ushort uVar131;
  ushort uVar132;
  ushort uVar133;
  ushort uVar134;
  ushort uVar135;
  ushort uVar136;
  ushort uVar137;
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  undefined6 uVar81;
  undefined8 uVar82;
  undefined1 auVar83 [12];
  undefined1 auVar84 [14];
  undefined6 uVar93;
  undefined8 uVar94;
  undefined1 auVar95 [12];
  undefined1 auVar96 [14];
  undefined6 uVar107;
  undefined8 uVar108;
  undefined1 auVar109 [12];
  undefined1 auVar110 [14];
  undefined1 auVar121 [14];
  
  if ((*param_1)[0] == '\0') {
    uVar77 = 0;
    uVar74 = 1;
    uVar72 = 1;
  }
  else {
    sVar70 = strlen(*param_1 + 1);
    uVar72 = (int)sVar70 + 2;
    if ((int)uVar72 < 0x402) {
      uVar74 = uVar72 & 3;
      uVar77 = uVar72 & 0xfffffffc;
    }
    else {
      uVar77 = 0x400;
      uVar74 = 1;
      uVar72 = 0x401;
      param_1[0x40][1] = 0;
    }
  }
  pauVar79 = (undefined1 (*) [16])(*param_1 + (int)uVar72);
  iVar76 = (int)param_2 % 0x1a;
  pauVar71 = param_1;
  if (((int)param_2 < 0) && ((param_2 & 1) != 0)) {
    do {
      cVar2 = (*pauVar71)[0];
      iVar68 = (int)cVar2;
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        uVar69 = (uint)(iVar76 + -0x27 + iVar68) % 0x1a;
        (*pauVar71)[0] = (-((uVar69 - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)uVar69;
      }
      else if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        uVar69 = (uint)(iVar76 + -0x47 + iVar68) % 0x1a;
        (*pauVar71)[0] = (-((uVar69 - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)uVar69;
      }
      else if ((byte)(cVar2 - 0x30U) < 10) {
        uVar69 = param_3 % 10 + -0x26 + iVar68;
        (*pauVar71)[0] = (char)uVar69 + (char)(uVar69 / 10) * -10 + '0';
      }
      pauVar71 = (undefined1 (*) [16])(*pauVar71 + 1);
    } while (pauVar71 != pauVar79);
  }
  else {
    do {
      while( true ) {
        cVar2 = (*pauVar71)[0];
        iVar68 = (int)cVar2;
        if (0x19 < (byte)(cVar2 + 0xbfU)) break;
        uVar69 = (uint)(iVar76 + -0x27 + iVar68) % 0x1a;
        puVar67 = *pauVar71;
        (*pauVar71)[0] = (-((uVar69 - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)uVar69;
        pauVar71 = (undefined1 (*) [16])(puVar67 + 1);
        if ((undefined1 (*) [16])(puVar67 + 1) == pauVar79) goto LAB_00101242;
      }
      if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        uVar69 = (uint)(iVar76 + -0x47 + iVar68) % 0x1a;
        (*pauVar71)[0] = (-((uVar69 - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)uVar69;
      }
      else if ((byte)(cVar2 - 0x30U) < 10) {
        uVar69 = param_3 % 10 + -0x26 + iVar68;
        (*pauVar71)[0] = (char)uVar69 + (char)(uVar69 / 10) * -10 + '0';
      }
      puVar67 = *pauVar71;
      pauVar71 = (undefined1 (*) [16])(puVar67 + 1);
    } while ((undefined1 (*) [16])(puVar67 + 1) != pauVar79);
  }
LAB_00101242:
  auVar86 = _DAT_00102000;
  if ((int)uVar77 < 1) {
    iVar76 = 0;
    goto LAB_001014b3;
  }
  uVar78 = uVar77 - 1 >> 2;
  uVar69 = uVar78 + 1;
  if (uVar77 - 1 < 0x3c) {
    uVar77 = 0;
    iVar76 = 0;
LAB_00101383:
    uVar75 = uVar69 - uVar77;
    if (uVar77 != uVar78) {
      puVar1 = (ulong *)(*param_1 + (ulong)uVar77 * 4);
      auVar86._8_8_ = 0;
      auVar86._0_8_ = *puVar1;
      uVar77 = uVar75 >> 1;
      auVar86 = pshuflw(auVar86,auVar86,0xb1);
      *puVar1 = auVar86._0_8_;
      if (uVar77 != 1) {
        auVar122._8_8_ = 0;
        auVar122._0_8_ = puVar1[1];
        auVar86 = pshuflw(auVar122,auVar122,0xb1);
        puVar1[1] = auVar86._0_8_;
        if (uVar77 != 2) {
          auVar138._8_8_ = 0;
          auVar138._0_8_ = puVar1[2];
          auVar86 = pshuflw(auVar138,auVar138,0xb1);
          puVar1[2] = auVar86._0_8_;
          if (uVar77 != 3) {
            auVar87._8_8_ = 0;
            auVar87._0_8_ = puVar1[3];
            auVar86 = pshuflw(auVar87,auVar87,0xb1);
            puVar1[3] = auVar86._0_8_;
            if (uVar77 != 4) {
              auVar88._8_8_ = 0;
              auVar88._0_8_ = puVar1[4];
              auVar86 = pshuflw(auVar88,auVar88,0xb1);
              puVar1[4] = auVar86._0_8_;
              if (uVar77 != 5) {
                auVar89._8_8_ = 0;
                auVar89._0_8_ = puVar1[5];
                auVar86 = pshuflw(auVar89,auVar89,0xb1);
                puVar1[5] = auVar86._0_8_;
                if (uVar77 != 6) {
                  auVar90._8_8_ = 0;
                  auVar90._0_8_ = puVar1[6];
                  auVar86 = pshuflw(auVar90,auVar90,0xb1);
                  puVar1[6] = auVar86._0_8_;
                }
              }
            }
          }
        }
      }
      if ((uVar75 & 1) == 0) goto LAB_00101460;
      iVar76 = iVar76 + (uVar75 & 0xfffffffe) * 4;
    }
    lVar73 = (long)iVar76;
    *(uint *)(*param_1 + lVar73) =
         CONCAT31(CONCAT21(CONCAT11((*param_1)[lVar73 + 1],(*param_1)[lVar73]),
                           (*param_1)[lVar73 + 3]),(*param_1)[lVar73 + 2]);
  }
  else {
    pauVar71 = param_1;
    do {
      pauVar79 = pauVar71 + 4;
      auVar111 = pauVar71[1];
      auVar97 = pauVar71[1] & auVar86;
      auVar85 = *pauVar71 & auVar86;
      auVar122 = pauVar71[3];
      sVar4 = auVar85._0_2_;
      sVar5 = auVar85._2_2_;
      bVar36 = (0 < sVar5) * (sVar5 < 0x100) * auVar85[2] - (0xff < sVar5);
      sVar5 = auVar85._4_2_;
      sVar6 = auVar85._6_2_;
      cVar2 = (0 < sVar6) * (sVar6 < 0x100) * auVar85[6] - (0xff < sVar6);
      uVar80 = CONCAT13(cVar2,CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar85[4] - (0xff < sVar5),
                                       CONCAT11(bVar36,(0 < sVar4) * (sVar4 < 0x100) * auVar85[0] -
                                                       (0xff < sVar4))));
      sVar4 = auVar85._8_2_;
      sVar5 = auVar85._10_2_;
      cVar37 = (0 < sVar5) * (sVar5 < 0x100) * auVar85[10] - (0xff < sVar5);
      uVar81 = CONCAT15(cVar37,CONCAT14((0 < sVar4) * (sVar4 < 0x100) * auVar85[8] - (0xff < sVar4),
                                        uVar80));
      sVar4 = auVar85._12_2_;
      sVar5 = auVar85._14_2_;
      cVar38 = (0 < sVar5) * (sVar5 < 0x100) * auVar85[0xe] - (0xff < sVar5);
      uVar82 = CONCAT17(cVar38,CONCAT16((0 < sVar4) * (sVar4 < 0x100) * auVar85[0xc] -
                                        (0xff < sVar4),uVar81));
      sVar4 = auVar97._0_2_;
      sVar5 = auVar97._2_2_;
      cVar39 = (0 < sVar5) * (sVar5 < 0x100) * auVar97[2] - (0xff < sVar5);
      auVar83._0_10_ =
           CONCAT19(cVar39,CONCAT18((0 < sVar4) * (sVar4 < 0x100) * auVar97[0] - (0xff < sVar4),
                                    uVar82));
      sVar4 = auVar97._4_2_;
      auVar83[10] = (0 < sVar4) * (sVar4 < 0x100) * auVar97[4] - (0xff < sVar4);
      sVar4 = auVar97._6_2_;
      cVar40 = (0 < sVar4) * (sVar4 < 0x100) * auVar97[6] - (0xff < sVar4);
      auVar83[0xb] = cVar40;
      sVar4 = auVar97._8_2_;
      auVar84[0xc] = (0 < sVar4) * (sVar4 < 0x100) * auVar97[8] - (0xff < sVar4);
      auVar84._0_12_ = auVar83;
      sVar4 = auVar97._10_2_;
      cVar41 = (0 < sVar4) * (sVar4 < 0x100) * auVar97[10] - (0xff < sVar4);
      auVar84[0xd] = cVar41;
      sVar4 = auVar97._12_2_;
      auVar139[0xe] = (0 < sVar4) * (sVar4 < 0x100) * auVar97[0xc] - (0xff < sVar4);
      auVar139._0_14_ = auVar84;
      sVar4 = auVar97._14_2_;
      cVar42 = (0 < sVar4) * (sVar4 < 0x100) * auVar97[0xe] - (0xff < sVar4);
      auVar139[0xf] = cVar42;
      auVar85 = *pauVar71;
      uVar105 = auVar111._0_2_ >> 8;
      uVar112 = auVar111._2_2_ >> 8;
      uVar113 = auVar111._4_2_ >> 8;
      uVar114 = auVar111._6_2_ >> 8;
      uVar115 = auVar111._8_2_ >> 8;
      uVar116 = auVar111._10_2_ >> 8;
      uVar117 = auVar111._12_2_ >> 8;
      uVar118 = auVar111._14_2_ >> 8;
      auVar97 = pauVar71[2] & auVar86;
      uVar130 = auVar122._0_2_ >> 8;
      uVar131 = auVar122._2_2_ >> 8;
      uVar132 = auVar122._4_2_ >> 8;
      uVar133 = auVar122._6_2_ >> 8;
      uVar134 = auVar122._8_2_ >> 8;
      uVar135 = auVar122._10_2_ >> 8;
      uVar136 = auVar122._12_2_ >> 8;
      uVar137 = auVar122._14_2_ >> 8;
      uVar91 = auVar85._0_2_ >> 8;
      uVar98 = auVar85._2_2_ >> 8;
      uVar99 = auVar85._4_2_ >> 8;
      uVar100 = auVar85._6_2_ >> 8;
      uVar101 = auVar85._8_2_ >> 8;
      uVar102 = auVar85._10_2_ >> 8;
      uVar103 = auVar85._12_2_ >> 8;
      uVar104 = auVar85._14_2_ >> 8;
      bVar43 = (uVar98 != 0) * (uVar98 < 0x100) * auVar85[3] - (0xff < uVar98);
      cVar44 = (uVar100 != 0) * (uVar100 < 0x100) * auVar85[7] - (0xff < uVar100);
      uVar92 = CONCAT13(cVar44,CONCAT12((uVar99 != 0) * (uVar99 < 0x100) * auVar85[5] -
                                        (0xff < uVar99),
                                        CONCAT11(bVar43,(uVar91 != 0) * (uVar91 < 0x100) *
                                                        auVar85[1] - (0xff < uVar91))));
      cVar45 = (uVar102 != 0) * (uVar102 < 0x100) * auVar85[0xb] - (0xff < uVar102);
      uVar93 = CONCAT15(cVar45,CONCAT14((uVar101 != 0) * (uVar101 < 0x100) * auVar85[9] -
                                        (0xff < uVar101),uVar92));
      cVar46 = (uVar104 != 0) * (uVar104 < 0x100) * auVar85[0xf] - (0xff < uVar104);
      uVar94 = CONCAT17(cVar46,CONCAT16((uVar103 != 0) * (uVar103 < 0x100) * auVar85[0xd] -
                                        (0xff < uVar103),uVar93));
      cVar47 = (uVar112 != 0) * (uVar112 < 0x100) * auVar111[3] - (0xff < uVar112);
      auVar95._0_10_ =
           CONCAT19(cVar47,CONCAT18((uVar105 != 0) * (uVar105 < 0x100) * auVar111[1] -
                                    (0xff < uVar105),uVar94));
      auVar95[10] = (uVar113 != 0) * (uVar113 < 0x100) * auVar111[5] - (0xff < uVar113);
      cVar48 = (uVar114 != 0) * (uVar114 < 0x100) * auVar111[7] - (0xff < uVar114);
      auVar95[0xb] = cVar48;
      auVar96[0xc] = (uVar115 != 0) * (uVar115 < 0x100) * auVar111[9] - (0xff < uVar115);
      auVar96._0_12_ = auVar95;
      cVar49 = (uVar116 != 0) * (uVar116 < 0x100) * auVar111[0xb] - (0xff < uVar116);
      auVar96[0xd] = cVar49;
      auVar85[0xe] = (uVar117 != 0) * (uVar117 < 0x100) * auVar111[0xd] - (0xff < uVar117);
      auVar85._0_14_ = auVar96;
      cVar50 = (uVar118 != 0) * (uVar118 < 0x100) * auVar111[0xf] - (0xff < uVar118);
      auVar85[0xf] = cVar50;
      auVar111 = pauVar71[3] & auVar86;
      sVar4 = auVar97._0_2_;
      sVar5 = auVar97._2_2_;
      bVar51 = (0 < sVar5) * (sVar5 < 0x100) * auVar97[2] - (0xff < sVar5);
      sVar5 = auVar97._4_2_;
      sVar6 = auVar97._6_2_;
      cVar52 = (0 < sVar6) * (sVar6 < 0x100) * auVar97[6] - (0xff < sVar6);
      uVar106 = CONCAT13(cVar52,CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar97[4] - (0xff < sVar5)
                                         ,CONCAT11(bVar51,(0 < sVar4) * (sVar4 < 0x100) * auVar97[0]
                                                          - (0xff < sVar4))));
      sVar4 = auVar97._8_2_;
      sVar5 = auVar97._10_2_;
      cVar53 = (0 < sVar5) * (sVar5 < 0x100) * auVar97[10] - (0xff < sVar5);
      uVar107 = CONCAT15(cVar53,CONCAT14((0 < sVar4) * (sVar4 < 0x100) * auVar97[8] - (0xff < sVar4)
                                         ,uVar106));
      sVar4 = auVar97._12_2_;
      sVar5 = auVar97._14_2_;
      cVar54 = (0 < sVar5) * (sVar5 < 0x100) * auVar97[0xe] - (0xff < sVar5);
      uVar108 = CONCAT17(cVar54,CONCAT16((0 < sVar4) * (sVar4 < 0x100) * auVar97[0xc] -
                                         (0xff < sVar4),uVar107));
      sVar4 = auVar111._0_2_;
      sVar5 = auVar111._2_2_;
      cVar55 = (0 < sVar5) * (sVar5 < 0x100) * auVar111[2] - (0xff < sVar5);
      auVar120._0_10_ =
           CONCAT19(cVar55,CONCAT18((0 < sVar4) * (sVar4 < 0x100) * auVar111[0] - (0xff < sVar4),
                                    uVar108));
      sVar4 = auVar111._4_2_;
      auVar120[10] = (0 < sVar4) * (sVar4 < 0x100) * auVar111[4] - (0xff < sVar4);
      sVar4 = auVar111._6_2_;
      cVar56 = (0 < sVar4) * (sVar4 < 0x100) * auVar111[6] - (0xff < sVar4);
      auVar120[0xb] = cVar56;
      sVar4 = auVar111._8_2_;
      auVar121[0xc] = (0 < sVar4) * (sVar4 < 0x100) * auVar111[8] - (0xff < sVar4);
      auVar121._0_12_ = auVar120;
      sVar4 = auVar111._10_2_;
      cVar57 = (0 < sVar4) * (sVar4 < 0x100) * auVar111[10] - (0xff < sVar4);
      auVar121[0xd] = cVar57;
      sVar4 = auVar111._12_2_;
      auVar97[0xe] = (0 < sVar4) * (sVar4 < 0x100) * auVar111[0xc] - (0xff < sVar4);
      auVar97._0_14_ = auVar121;
      sVar4 = auVar111._14_2_;
      cVar58 = (0 < sVar4) * (sVar4 < 0x100) * auVar111[0xe] - (0xff < sVar4);
      auVar97[0xf] = cVar58;
      auVar111 = pauVar71[2];
      auVar138 = auVar86 & auVar97;
      uVar119 = (ushort)bVar51;
      uVar123 = (ushort)((uint)uVar106 >> 0x18);
      uVar124 = (ushort)((uint6)uVar107 >> 0x28);
      uVar125 = (ushort)((ulong)uVar108 >> 0x38);
      uVar126 = (ushort)((unkuint10)auVar120._0_10_ >> 0x48);
      uVar127 = auVar120._10_2_ >> 8;
      uVar128 = auVar121._12_2_ >> 8;
      uVar129 = auVar97._14_2_ >> 8;
      uVar91 = auVar111._0_2_ >> 8;
      uVar98 = auVar111._2_2_ >> 8;
      uVar99 = auVar111._4_2_ >> 8;
      uVar100 = auVar111._6_2_ >> 8;
      uVar101 = auVar111._8_2_ >> 8;
      uVar102 = auVar111._10_2_ >> 8;
      uVar103 = auVar111._12_2_ >> 8;
      uVar104 = auVar111._14_2_ >> 8;
      bVar59 = (uVar98 != 0) * (uVar98 < 0x100) * auVar111[3] - (0xff < uVar98);
      cVar60 = (uVar100 != 0) * (uVar100 < 0x100) * auVar111[7] - (0xff < uVar100);
      uVar106 = CONCAT13(cVar60,CONCAT12((uVar99 != 0) * (uVar99 < 0x100) * auVar111[5] -
                                         (0xff < uVar99),
                                         CONCAT11(bVar59,(uVar91 != 0) * (uVar91 < 0x100) *
                                                         auVar111[1] - (0xff < uVar91))));
      cVar61 = (uVar102 != 0) * (uVar102 < 0x100) * auVar111[0xb] - (0xff < uVar102);
      uVar107 = CONCAT15(cVar61,CONCAT14((uVar101 != 0) * (uVar101 < 0x100) * auVar111[9] -
                                         (0xff < uVar101),uVar106));
      cVar62 = (uVar104 != 0) * (uVar104 < 0x100) * auVar111[0xf] - (0xff < uVar104);
      uVar108 = CONCAT17(cVar62,CONCAT16((uVar103 != 0) * (uVar103 < 0x100) * auVar111[0xd] -
                                         (0xff < uVar103),uVar107));
      cVar63 = (uVar131 != 0) * (uVar131 < 0x100) * auVar122[3] - (0xff < uVar131);
      auVar109._0_10_ =
           CONCAT19(cVar63,CONCAT18((uVar130 != 0) * (uVar130 < 0x100) * auVar122[1] -
                                    (0xff < uVar130),uVar108));
      auVar109[10] = (uVar132 != 0) * (uVar132 < 0x100) * auVar122[5] - (0xff < uVar132);
      cVar64 = (uVar133 != 0) * (uVar133 < 0x100) * auVar122[7] - (0xff < uVar133);
      auVar109[0xb] = cVar64;
      auVar110[0xc] = (uVar134 != 0) * (uVar134 < 0x100) * auVar122[9] - (0xff < uVar134);
      auVar110._0_12_ = auVar109;
      cVar65 = (uVar135 != 0) * (uVar135 < 0x100) * auVar122[0xb] - (0xff < uVar135);
      auVar110[0xd] = cVar65;
      auVar111[0xe] = (uVar136 != 0) * (uVar136 < 0x100) * auVar122[0xd] - (0xff < uVar136);
      auVar111._0_14_ = auVar110;
      cVar66 = (uVar137 != 0) * (uVar137 < 0x100) * auVar122[0xf] - (0xff < uVar137);
      auVar111[0xf] = cVar66;
      auVar97 = auVar86 & auVar139;
      uVar91 = (ushort)bVar36;
      uVar98 = (ushort)((uint)uVar80 >> 0x18);
      uVar99 = (ushort)((uint6)uVar81 >> 0x28);
      uVar100 = (ushort)((ulong)uVar82 >> 0x38);
      uVar101 = (ushort)((unkuint10)auVar83._0_10_ >> 0x48);
      uVar102 = auVar83._10_2_ >> 8;
      uVar103 = auVar84._12_2_ >> 8;
      uVar104 = auVar139._14_2_ >> 8;
      sVar4 = auVar97._0_2_;
      sVar6 = auVar97._2_2_;
      sVar8 = auVar97._4_2_;
      sVar10 = auVar97._6_2_;
      sVar12 = auVar97._8_2_;
      sVar14 = auVar97._10_2_;
      sVar16 = auVar97._12_2_;
      sVar18 = auVar97._14_2_;
      sVar20 = auVar138._0_2_;
      sVar22 = auVar138._2_2_;
      sVar24 = auVar138._4_2_;
      sVar26 = auVar138._6_2_;
      sVar28 = auVar138._8_2_;
      sVar30 = auVar138._10_2_;
      sVar32 = auVar138._12_2_;
      sVar34 = auVar138._14_2_;
      auVar139 = auVar86 & auVar111;
      auVar122 = auVar86 & auVar85;
      uVar130 = (ushort)bVar59;
      uVar131 = (ushort)((uint)uVar106 >> 0x18);
      uVar132 = (ushort)((uint6)uVar107 >> 0x28);
      uVar133 = (ushort)((ulong)uVar108 >> 0x38);
      uVar134 = (ushort)((unkuint10)auVar109._0_10_ >> 0x48);
      uVar135 = auVar109._10_2_ >> 8;
      uVar136 = auVar110._12_2_ >> 8;
      uVar137 = auVar111._14_2_ >> 8;
      uVar105 = (ushort)bVar43;
      uVar112 = (ushort)((uint)uVar92 >> 0x18);
      uVar113 = (ushort)((uint6)uVar93 >> 0x28);
      uVar114 = (ushort)((ulong)uVar94 >> 0x38);
      uVar115 = (ushort)((unkuint10)auVar95._0_10_ >> 0x48);
      uVar116 = auVar95._10_2_ >> 8;
      uVar117 = auVar96._12_2_ >> 8;
      uVar118 = auVar85._14_2_ >> 8;
      sVar5 = auVar122._0_2_;
      sVar7 = auVar122._2_2_;
      sVar9 = auVar122._4_2_;
      sVar11 = auVar122._6_2_;
      sVar13 = auVar122._8_2_;
      sVar15 = auVar122._10_2_;
      sVar17 = auVar122._12_2_;
      sVar19 = auVar122._14_2_;
      sVar21 = auVar139._0_2_;
      sVar23 = auVar139._2_2_;
      sVar25 = auVar139._4_2_;
      sVar27 = auVar139._6_2_;
      sVar29 = auVar139._8_2_;
      sVar31 = auVar139._10_2_;
      sVar33 = auVar139._12_2_;
      sVar35 = auVar139._14_2_;
      pauVar71[1][0] = (uVar101 != 0) * (uVar101 < 0x100) * cVar39 - (0xff < uVar101);
      pauVar71[1][1] = (uVar115 != 0) * (uVar115 < 0x100) * cVar47 - (0xff < uVar115);
      pauVar71[1][2] = (0 < sVar12) * (sVar12 < 0x100) * auVar97[8] - (0xff < sVar12);
      pauVar71[1][3] = (0 < sVar13) * (sVar13 < 0x100) * auVar122[8] - (0xff < sVar13);
      pauVar71[1][4] = (uVar102 != 0) * (uVar102 < 0x100) * cVar40 - (0xff < uVar102);
      pauVar71[1][5] = (uVar116 != 0) * (uVar116 < 0x100) * cVar48 - (0xff < uVar116);
      pauVar71[1][6] = (0 < sVar14) * (sVar14 < 0x100) * auVar97[10] - (0xff < sVar14);
      pauVar71[1][7] = (0 < sVar15) * (sVar15 < 0x100) * auVar122[10] - (0xff < sVar15);
      pauVar71[1][8] = (uVar103 != 0) * (uVar103 < 0x100) * cVar41 - (0xff < uVar103);
      pauVar71[1][9] = (uVar117 != 0) * (uVar117 < 0x100) * cVar49 - (0xff < uVar117);
      pauVar71[1][10] = (0 < sVar16) * (sVar16 < 0x100) * auVar97[0xc] - (0xff < sVar16);
      pauVar71[1][0xb] = (0 < sVar17) * (sVar17 < 0x100) * auVar122[0xc] - (0xff < sVar17);
      pauVar71[1][0xc] = (uVar104 != 0) * (uVar104 < 0x100) * cVar42 - (0xff < uVar104);
      pauVar71[1][0xd] = (uVar118 != 0) * (uVar118 < 0x100) * cVar50 - (0xff < uVar118);
      pauVar71[1][0xe] = (0 < sVar18) * (sVar18 < 0x100) * auVar97[0xe] - (0xff < sVar18);
      pauVar71[1][0xf] = (0 < sVar19) * (sVar19 < 0x100) * auVar122[0xe] - (0xff < sVar19);
      (*pauVar71)[0] = (uVar91 != 0) * (uVar91 < 0x100) * bVar36 - (0xff < uVar91);
      (*pauVar71)[1] = (uVar105 != 0) * (uVar105 < 0x100) * bVar43 - (0xff < uVar105);
      (*pauVar71)[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar97[0] - (0xff < sVar4);
      (*pauVar71)[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar122[0] - (0xff < sVar5);
      (*pauVar71)[4] = (uVar98 != 0) * (uVar98 < 0x100) * cVar2 - (0xff < uVar98);
      (*pauVar71)[5] = (uVar112 != 0) * (uVar112 < 0x100) * cVar44 - (0xff < uVar112);
      (*pauVar71)[6] = (0 < sVar6) * (sVar6 < 0x100) * auVar97[2] - (0xff < sVar6);
      (*pauVar71)[7] = (0 < sVar7) * (sVar7 < 0x100) * auVar122[2] - (0xff < sVar7);
      (*pauVar71)[8] = (uVar99 != 0) * (uVar99 < 0x100) * cVar37 - (0xff < uVar99);
      (*pauVar71)[9] = (uVar113 != 0) * (uVar113 < 0x100) * cVar45 - (0xff < uVar113);
      (*pauVar71)[10] = (0 < sVar8) * (sVar8 < 0x100) * auVar97[4] - (0xff < sVar8);
      (*pauVar71)[0xb] = (0 < sVar9) * (sVar9 < 0x100) * auVar122[4] - (0xff < sVar9);
      (*pauVar71)[0xc] = (uVar100 != 0) * (uVar100 < 0x100) * cVar38 - (0xff < uVar100);
      (*pauVar71)[0xd] = (uVar114 != 0) * (uVar114 < 0x100) * cVar46 - (0xff < uVar114);
      (*pauVar71)[0xe] = (0 < sVar10) * (sVar10 < 0x100) * auVar97[6] - (0xff < sVar10);
      (*pauVar71)[0xf] = (0 < sVar11) * (sVar11 < 0x100) * auVar122[6] - (0xff < sVar11);
      pauVar71[2][0] = (uVar119 != 0) * (uVar119 < 0x100) * bVar51 - (0xff < uVar119);
      pauVar71[2][1] = (uVar130 != 0) * (uVar130 < 0x100) * bVar59 - (0xff < uVar130);
      pauVar71[2][2] = (0 < sVar20) * (sVar20 < 0x100) * auVar138[0] - (0xff < sVar20);
      pauVar71[2][3] = (0 < sVar21) * (sVar21 < 0x100) * auVar139[0] - (0xff < sVar21);
      pauVar71[2][4] = (uVar123 != 0) * (uVar123 < 0x100) * cVar52 - (0xff < uVar123);
      pauVar71[2][5] = (uVar131 != 0) * (uVar131 < 0x100) * cVar60 - (0xff < uVar131);
      pauVar71[2][6] = (0 < sVar22) * (sVar22 < 0x100) * auVar138[2] - (0xff < sVar22);
      pauVar71[2][7] = (0 < sVar23) * (sVar23 < 0x100) * auVar139[2] - (0xff < sVar23);
      pauVar71[2][8] = (uVar124 != 0) * (uVar124 < 0x100) * cVar53 - (0xff < uVar124);
      pauVar71[2][9] = (uVar132 != 0) * (uVar132 < 0x100) * cVar61 - (0xff < uVar132);
      pauVar71[2][10] = (0 < sVar24) * (sVar24 < 0x100) * auVar138[4] - (0xff < sVar24);
      pauVar71[2][0xb] = (0 < sVar25) * (sVar25 < 0x100) * auVar139[4] - (0xff < sVar25);
      pauVar71[2][0xc] = (uVar125 != 0) * (uVar125 < 0x100) * cVar54 - (0xff < uVar125);
      pauVar71[2][0xd] = (uVar133 != 0) * (uVar133 < 0x100) * cVar62 - (0xff < uVar133);
      pauVar71[2][0xe] = (0 < sVar26) * (sVar26 < 0x100) * auVar138[6] - (0xff < sVar26);
      pauVar71[2][0xf] = (0 < sVar27) * (sVar27 < 0x100) * auVar139[6] - (0xff < sVar27);
      pauVar71[3][0] = (uVar126 != 0) * (uVar126 < 0x100) * cVar55 - (0xff < uVar126);
      pauVar71[3][1] = (uVar134 != 0) * (uVar134 < 0x100) * cVar63 - (0xff < uVar134);
      pauVar71[3][2] = (0 < sVar28) * (sVar28 < 0x100) * auVar138[8] - (0xff < sVar28);
      pauVar71[3][3] = (0 < sVar29) * (sVar29 < 0x100) * auVar139[8] - (0xff < sVar29);
      pauVar71[3][4] = (uVar127 != 0) * (uVar127 < 0x100) * cVar56 - (0xff < uVar127);
      pauVar71[3][5] = (uVar135 != 0) * (uVar135 < 0x100) * cVar64 - (0xff < uVar135);
      pauVar71[3][6] = (0 < sVar30) * (sVar30 < 0x100) * auVar138[10] - (0xff < sVar30);
      pauVar71[3][7] = (0 < sVar31) * (sVar31 < 0x100) * auVar139[10] - (0xff < sVar31);
      pauVar71[3][8] = (uVar128 != 0) * (uVar128 < 0x100) * cVar57 - (0xff < uVar128);
      pauVar71[3][9] = (uVar136 != 0) * (uVar136 < 0x100) * cVar65 - (0xff < uVar136);
      pauVar71[3][10] = (0 < sVar32) * (sVar32 < 0x100) * auVar138[0xc] - (0xff < sVar32);
      pauVar71[3][0xb] = (0 < sVar33) * (sVar33 < 0x100) * auVar139[0xc] - (0xff < sVar33);
      pauVar71[3][0xc] = (uVar129 != 0) * (uVar129 < 0x100) * cVar58 - (0xff < uVar129);
      pauVar71[3][0xd] = (uVar137 != 0) * (uVar137 < 0x100) * cVar66 - (0xff < uVar137);
      pauVar71[3][0xe] = (0 < sVar34) * (sVar34 < 0x100) * auVar138[0xe] - (0xff < sVar34);
      pauVar71[3][0xf] = (0 < sVar35) * (sVar35 < 0x100) * auVar139[0xe] - (0xff < sVar35);
      pauVar71 = pauVar79;
    } while (param_1 + (ulong)(uVar69 >> 4) * 4 != pauVar79);
    uVar77 = uVar69 & 0xfffffff0;
    iVar76 = uVar77 * 4;
    if ((uVar69 & 0xf) != 0) goto LAB_00101383;
  }
LAB_00101460:
  iVar76 = uVar69 * 4;
  if (uVar74 == 0) {
    return uVar72;
  }
LAB_001014b3:
  if (uVar74 == 2) {
    *(ushort *)(*param_1 + iVar76) = CONCAT11((*param_1)[iVar76],(*param_1)[(long)iVar76 + 1]);
    return uVar72;
  }
  if (uVar74 != 3) {
    return uVar72;
  }
  uVar3 = (*param_1)[iVar76];
  (*param_1)[iVar76] = (*param_1)[(long)iVar76 + 2];
  (*param_1)[(long)iVar76 + 2] = uVar3;
  return uVar72;
}
