#include <string.h>
#include <stdlib.h>
#include <stdio.h>

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * he_HumanEval_162_string_to_md5(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  size_t __size;
  short sVar3;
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
  char cVar16;
  byte bVar23;
  byte bVar31;
  byte bVar39;
  char cVar47;
  char cVar53;
  byte bVar56;
  byte bVar59;
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [14];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [14];
  undefined1 auVar67 [14];
  undefined1 auVar68 [14];
  undefined1 auVar69 [14];
  undefined1 auVar70 [14];
  undefined1 auVar71 [14];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [15];
  undefined1 auVar76 [14];
  undefined1 auVar77 [14];
  undefined1 auVar78 [14];
  undefined1 auVar79 [14];
  undefined1 auVar80 [13];
  undefined1 auVar81 [13];
  undefined1 auVar82 [13];
  undefined1 auVar83 [14];
  undefined1 auVar84 [13];
  undefined1 auVar85 [13];
  undefined1 auVar86 [13];
  undefined1 auVar87 [13];
  undefined1 auVar88 [13];
  undefined1 auVar89 [13];
  undefined1 auVar90 [15];
  undefined1 auVar91 [15];
  undefined1 auVar92 [15];
  undefined1 auVar93 [15];
  undefined1 auVar94 [15];
  undefined1 auVar95 [15];
  undefined1 auVar96 [15];
  undefined1 auVar97 [15];
  unkuint9 Var98;
  undefined1 auVar99 [11];
  undefined1 auVar100 [13];
  undefined1 auVar101 [15];
  unkuint9 Var102;
  undefined1 auVar103 [11];
  undefined1 auVar104 [13];
  undefined1 auVar105 [14];
  undefined1 auVar106 [15];
  undefined1 auVar107 [11];
  undefined1 auVar108 [15];
  undefined1 auVar109 [13];
  undefined1 auVar110 [15];
  undefined1 auVar111 [14];
  undefined1 auVar112 [14];
  undefined1 auVar113 [14];
  undefined1 auVar114 [13];
  undefined1 auVar115 [14];
  undefined1 auVar116 [13];
  undefined1 auVar117 [13];
  undefined1 auVar118 [12];
  undefined3 uVar119;
  undefined3 uVar120;
  undefined1 auVar121 [15];
  undefined1 auVar122 [15];
  undefined3 uVar123;
  undefined1 auVar124 [15];
  undefined1 auVar125 [15];
  undefined1 auVar126 [15];
  undefined1 auVar127 [15];
  undefined1 auVar128 [15];
  undefined5 uVar129;
  undefined5 uVar130;
  undefined1 auVar131 [12];
  undefined8 uVar132;
  undefined5 uVar133;
  undefined1 auVar134 [12];
  undefined8 uVar135;
  undefined1 auVar136 [12];
  undefined8 uVar137;
  undefined1 auVar138 [12];
  undefined1 auVar139 [14];
  undefined8 uVar140;
  undefined1 auVar141 [14];
  undefined1 auVar142 [14];
  undefined1 auVar143 [14];
  uint6 uVar144;
  size_t sVar145;
  void *pvVar146;
  undefined8 uVar147;
  byte bVar148;
  uint uVar149;
  ulong uVar150;
  uint uVar151;
  uint uVar152;
  uint uVar153;
  long lVar154;
  long lVar155;
  ulong uVar156;
  uint uVar157;
  uint uVar158;
  uint uVar159;
  uint uVar160;
  uint uVar161;
  uint uVar162;
  uint uVar163;
  int iVar164;
  size_t sVar165;
  ulong uVar166;
  long in_FS_OFFSET;
  ushort uVar167;
  ushort uVar175;
  undefined4 uVar168;
  ushort uVar176;
  double dVar170;
  ushort uVar177;
  ushort uVar178;
  ushort uVar179;
  ushort uVar180;
  undefined1 auVar174 [16];
  ushort uVar181;
  undefined4 uVar182;
  undefined1 auVar186 [16];
  ushort uVar188;
  undefined4 uVar189;
  ushort uVar197;
  ushort uVar198;
  ushort uVar199;
  ushort uVar200;
  ushort uVar201;
  ushort uVar203;
  ushort uVar205;
  undefined1 auVar194 [16];
  ushort uVar202;
  ushort uVar204;
  ushort uVar206;
  undefined1 auVar196 [16];
  undefined1 auVar207 [12];
  ushort uVar212;
  ushort uVar214;
  undefined1 auVar209 [16];
  ushort uVar213;
  ushort uVar215;
  undefined1 auVar211 [16];
  ushort uVar217;
  ushort uVar218;
  ushort uVar219;
  ushort uVar220;
  ushort uVar221;
  undefined1 auVar216 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  int local_148 [66];
  long local_40;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  byte bVar48;
  char cVar49;
  byte bVar50;
  char cVar51;
  byte bVar52;
  byte bVar54;
  byte bVar55;
  char cVar57;
  char cVar58;
  byte bVar60;
  undefined6 uVar169;
  undefined8 uVar171;
  undefined1 auVar172 [12];
  undefined1 auVar173 [14];
  undefined6 uVar183;
  undefined1 auVar184 [12];
  undefined1 auVar185 [14];
  undefined1 auVar187 [16];
  undefined6 uVar190;
  undefined8 uVar191;
  undefined1 auVar192 [12];
  undefined1 auVar193 [14];
  undefined1 auVar195 [16];
  undefined1 auVar208 [14];
  undefined1 auVar210 [16];
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_148[0] = -0x28955b88;
    lVar155 = 2;
    do {
      dVar170 = sin((double)(int)lVar155);
      local_148[lVar155 + -1] =
           (int)(long)((double)((ulong)dVar170 & _DAT_00102120) * _DAT_00102140);
      lVar155 = lVar155 + 1;
    } while (lVar155 != 0x41);
    sVar145 = strlen(param_2);
    __size = sVar145 + 9 + (ulong)(0x77U - (int)sVar145 & 0x3f);
    pvVar146 = malloc(__size);
    if (pvVar146 != (void *)0x0) {
      __memcpy_chk(pvVar146,param_2,sVar145,__size);
      uVar166 = sVar145 + 1;
      *(undefined1 *)((long)pvVar146 + sVar145) = 0x80;
      uVar161 = 0x98badcfe;
      sVar165 = __size;
      if (__size <= uVar166) {
        sVar165 = uVar166;
      }
      uVar163 = 0x67452301;
      __memset_chk((long)pvVar146 + uVar166,0,(__size - sVar145) + -9,sVar165 - uVar166);
      *(size_t *)((long)pvVar146 + (__size - 8)) = sVar145 * 8;
      uVar149 = 0x10325476;
      uVar166 = 0;
      uVar162 = 0xefcdab89;
      do {
        uVar156 = 0;
        auVar194 = *(undefined1 (*) [16])((long)pvVar146 + uVar166 + 0x10);
        auVar174 = *(undefined1 (*) [16])((long)pvVar146 + uVar166 + 0x10) & _DAT_00102130;
        auVar186 = *(undefined1 (*) [16])((long)pvVar146 + uVar166) & _DAT_00102130;
        sVar3 = auVar186._0_2_;
        sVar4 = auVar186._2_2_;
        bVar148 = (0 < sVar4) * (sVar4 < 0x100) * auVar186[2] - (0xff < sVar4);
        sVar4 = auVar186._4_2_;
        sVar5 = auVar186._6_2_;
        cVar16 = (0 < sVar5) * (sVar5 < 0x100) * auVar186[6] - (0xff < sVar5);
        uVar182 = CONCAT13(cVar16,CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar186[4] -
                                           (0xff < sVar4),
                                           CONCAT11(bVar148,(0 < sVar3) * (sVar3 < 0x100) *
                                                            auVar186[0] - (0xff < sVar3))));
        sVar3 = auVar186._8_2_;
        sVar4 = auVar186._10_2_;
        cVar17 = (0 < sVar4) * (sVar4 < 0x100) * auVar186[10] - (0xff < sVar4);
        uVar183 = CONCAT15(cVar17,CONCAT14((0 < sVar3) * (sVar3 < 0x100) * auVar186[8] -
                                           (0xff < sVar3),uVar182));
        sVar3 = auVar186._12_2_;
        sVar4 = auVar186._14_2_;
        cVar18 = (0 < sVar4) * (sVar4 < 0x100) * auVar186[0xe] - (0xff < sVar4);
        uVar147 = CONCAT17(cVar18,CONCAT16((0 < sVar3) * (sVar3 < 0x100) * auVar186[0xc] -
                                           (0xff < sVar3),uVar183));
        sVar3 = auVar174._0_2_;
        sVar4 = auVar174._2_2_;
        cVar19 = (0 < sVar4) * (sVar4 < 0x100) * auVar174[2] - (0xff < sVar4);
        auVar184._0_10_ =
             CONCAT19(cVar19,CONCAT18((0 < sVar3) * (sVar3 < 0x100) * auVar174[0] - (0xff < sVar3),
                                      uVar147));
        sVar3 = auVar174._4_2_;
        auVar184[10] = (0 < sVar3) * (sVar3 < 0x100) * auVar174[4] - (0xff < sVar3);
        sVar3 = auVar174._6_2_;
        cVar20 = (0 < sVar3) * (sVar3 < 0x100) * auVar174[6] - (0xff < sVar3);
        auVar184[0xb] = cVar20;
        sVar3 = auVar174._8_2_;
        auVar185[0xc] = (0 < sVar3) * (sVar3 < 0x100) * auVar174[8] - (0xff < sVar3);
        auVar185._0_12_ = auVar184;
        sVar3 = auVar174._10_2_;
        cVar21 = (0 < sVar3) * (sVar3 < 0x100) * auVar174[10] - (0xff < sVar3);
        auVar185[0xd] = cVar21;
        sVar3 = auVar174._12_2_;
        auVar187[0xe] = (0 < sVar3) * (sVar3 < 0x100) * auVar174[0xc] - (0xff < sVar3);
        auVar187._0_14_ = auVar185;
        sVar3 = auVar174._14_2_;
        cVar22 = (0 < sVar3) * (sVar3 < 0x100) * auVar174[0xe] - (0xff < sVar3);
        auVar187[0xf] = cVar22;
        uVar188 = auVar194._0_2_ >> 8;
        uVar197 = auVar194._2_2_ >> 8;
        uVar198 = auVar194._4_2_ >> 8;
        uVar199 = auVar194._6_2_ >> 8;
        uVar200 = auVar194._8_2_ >> 8;
        uVar201 = auVar194._10_2_ >> 8;
        uVar203 = auVar194._12_2_ >> 8;
        uVar205 = auVar194._14_2_ >> 8;
        auVar174 = *(undefined1 (*) [16])((long)pvVar146 + uVar166);
        auVar186 = *(undefined1 (*) [16])((long)pvVar146 + uVar166 + 0x30);
        uVar160 = 0;
        uVar167 = auVar174._0_2_ >> 8;
        uVar175 = auVar174._2_2_ >> 8;
        uVar176 = auVar174._4_2_ >> 8;
        uVar177 = auVar174._6_2_ >> 8;
        uVar178 = auVar174._8_2_ >> 8;
        uVar179 = auVar174._10_2_ >> 8;
        uVar180 = auVar174._12_2_ >> 8;
        uVar181 = auVar174._14_2_ >> 8;
        auVar209 = *(undefined1 (*) [16])((long)pvVar146 + uVar166 + 0x30) & _DAT_00102130;
        bVar23 = (uVar175 != 0) * (uVar175 < 0x100) * auVar174[3] - (0xff < uVar175);
        cVar24 = (uVar177 != 0) * (uVar177 < 0x100) * auVar174[7] - (0xff < uVar177);
        uVar168 = CONCAT13(cVar24,CONCAT12((uVar176 != 0) * (uVar176 < 0x100) * auVar174[5] -
                                           (0xff < uVar176),
                                           CONCAT11(bVar23,(uVar167 != 0) * (uVar167 < 0x100) *
                                                           auVar174[1] - (0xff < uVar167))));
        cVar25 = (uVar179 != 0) * (uVar179 < 0x100) * auVar174[0xb] - (0xff < uVar179);
        uVar169 = CONCAT15(cVar25,CONCAT14((uVar178 != 0) * (uVar178 < 0x100) * auVar174[9] -
                                           (0xff < uVar178),uVar168));
        cVar26 = (uVar181 != 0) * (uVar181 < 0x100) * auVar174[0xf] - (0xff < uVar181);
        uVar171 = CONCAT17(cVar26,CONCAT16((uVar180 != 0) * (uVar180 < 0x100) * auVar174[0xd] -
                                           (0xff < uVar180),uVar169));
        cVar27 = (uVar197 != 0) * (uVar197 < 0x100) * auVar194[3] - (0xff < uVar197);
        auVar172._0_10_ =
             CONCAT19(cVar27,CONCAT18((uVar188 != 0) * (uVar188 < 0x100) * auVar194[1] -
                                      (0xff < uVar188),uVar171));
        auVar172[10] = (uVar198 != 0) * (uVar198 < 0x100) * auVar194[5] - (0xff < uVar198);
        cVar28 = (uVar199 != 0) * (uVar199 < 0x100) * auVar194[7] - (0xff < uVar199);
        auVar172[0xb] = cVar28;
        auVar173[0xc] = (uVar200 != 0) * (uVar200 < 0x100) * auVar194[9] - (0xff < uVar200);
        auVar173._0_12_ = auVar172;
        cVar29 = (uVar201 != 0) * (uVar201 < 0x100) * auVar194[0xb] - (0xff < uVar201);
        auVar173[0xd] = cVar29;
        auVar230[0xe] = (uVar203 != 0) * (uVar203 < 0x100) * auVar194[0xd] - (0xff < uVar203);
        auVar230._0_14_ = auVar173;
        cVar30 = (uVar205 != 0) * (uVar205 < 0x100) * auVar194[0xf] - (0xff < uVar205);
        auVar230[0xf] = cVar30;
        uVar201 = auVar186._0_2_ >> 8;
        uVar203 = auVar186._2_2_ >> 8;
        uVar205 = auVar186._4_2_ >> 8;
        uVar217 = auVar186._6_2_ >> 8;
        uVar218 = auVar186._8_2_ >> 8;
        uVar219 = auVar186._10_2_ >> 8;
        uVar220 = auVar186._12_2_ >> 8;
        uVar221 = auVar186._14_2_ >> 8;
        auVar194 = *(undefined1 (*) [16])((long)pvVar146 + uVar166 + 0x20) & _DAT_00102130;
        sVar3 = auVar194._0_2_;
        sVar4 = auVar194._2_2_;
        bVar31 = (0 < sVar4) * (sVar4 < 0x100) * auVar194[2] - (0xff < sVar4);
        sVar4 = auVar194._4_2_;
        sVar5 = auVar194._6_2_;
        cVar32 = (0 < sVar5) * (sVar5 < 0x100) * auVar194[6] - (0xff < sVar5);
        uVar189 = CONCAT13(cVar32,CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar194[4] -
                                           (0xff < sVar4),
                                           CONCAT11(bVar31,(0 < sVar3) * (sVar3 < 0x100) *
                                                           auVar194[0] - (0xff < sVar3))));
        sVar3 = auVar194._8_2_;
        sVar4 = auVar194._10_2_;
        cVar33 = (0 < sVar4) * (sVar4 < 0x100) * auVar194[10] - (0xff < sVar4);
        uVar190 = CONCAT15(cVar33,CONCAT14((0 < sVar3) * (sVar3 < 0x100) * auVar194[8] -
                                           (0xff < sVar3),uVar189));
        sVar3 = auVar194._12_2_;
        sVar4 = auVar194._14_2_;
        cVar34 = (0 < sVar4) * (sVar4 < 0x100) * auVar194[0xe] - (0xff < sVar4);
        uVar191 = CONCAT17(cVar34,CONCAT16((0 < sVar3) * (sVar3 < 0x100) * auVar194[0xc] -
                                           (0xff < sVar3),uVar190));
        sVar3 = auVar209._0_2_;
        sVar4 = auVar209._2_2_;
        cVar35 = (0 < sVar4) * (sVar4 < 0x100) * auVar209[2] - (0xff < sVar4);
        auVar192._0_10_ =
             CONCAT19(cVar35,CONCAT18((0 < sVar3) * (sVar3 < 0x100) * auVar209[0] - (0xff < sVar3),
                                      uVar191));
        sVar3 = auVar209._4_2_;
        auVar192[10] = (0 < sVar3) * (sVar3 < 0x100) * auVar209[4] - (0xff < sVar3);
        sVar3 = auVar209._6_2_;
        cVar36 = (0 < sVar3) * (sVar3 < 0x100) * auVar209[6] - (0xff < sVar3);
        auVar192[0xb] = cVar36;
        sVar3 = auVar209._8_2_;
        auVar193[0xc] = (0 < sVar3) * (sVar3 < 0x100) * auVar209[8] - (0xff < sVar3);
        auVar193._0_12_ = auVar192;
        sVar3 = auVar209._10_2_;
        cVar37 = (0 < sVar3) * (sVar3 < 0x100) * auVar209[10] - (0xff < sVar3);
        auVar193[0xd] = cVar37;
        sVar3 = auVar209._12_2_;
        auVar195[0xe] = (0 < sVar3) * (sVar3 < 0x100) * auVar209[0xc] - (0xff < sVar3);
        auVar195._0_14_ = auVar193;
        sVar3 = auVar209._14_2_;
        cVar38 = (0 < sVar3) * (sVar3 < 0x100) * auVar209[0xe] - (0xff < sVar3);
        auVar195[0xf] = cVar38;
        auVar194 = *(undefined1 (*) [16])((long)pvVar146 + uVar166 + 0x20);
        auVar222 = _DAT_00102130 & auVar195;
        uVar176 = (ushort)bVar31;
        uVar177 = (ushort)((uint)uVar189 >> 0x18);
        uVar178 = (ushort)((uint6)uVar190 >> 0x28);
        uVar179 = (ushort)((ulong)uVar191 >> 0x38);
        uVar180 = (ushort)((unkuint10)auVar192._0_10_ >> 0x48);
        uVar202 = auVar192._10_2_ >> 8;
        uVar204 = auVar193._12_2_ >> 8;
        uVar206 = auVar195._14_2_ >> 8;
        uVar167 = auVar194._0_2_ >> 8;
        uVar175 = auVar194._2_2_ >> 8;
        uVar181 = auVar194._4_2_ >> 8;
        uVar188 = auVar194._6_2_ >> 8;
        uVar197 = auVar194._8_2_ >> 8;
        uVar198 = auVar194._10_2_ >> 8;
        uVar199 = auVar194._12_2_ >> 8;
        uVar200 = auVar194._14_2_ >> 8;
        bVar39 = (uVar175 != 0) * (uVar175 < 0x100) * auVar194[3] - (0xff < uVar175);
        cVar40 = (uVar188 != 0) * (uVar188 < 0x100) * auVar194[7] - (0xff < uVar188);
        uVar189 = CONCAT13(cVar40,CONCAT12((uVar181 != 0) * (uVar181 < 0x100) * auVar194[5] -
                                           (0xff < uVar181),
                                           CONCAT11(bVar39,(uVar167 != 0) * (uVar167 < 0x100) *
                                                           auVar194[1] - (0xff < uVar167))));
        cVar41 = (uVar198 != 0) * (uVar198 < 0x100) * auVar194[0xb] - (0xff < uVar198);
        uVar190 = CONCAT15(cVar41,CONCAT14((uVar197 != 0) * (uVar197 < 0x100) * auVar194[9] -
                                           (0xff < uVar197),uVar189));
        cVar42 = (uVar200 != 0) * (uVar200 < 0x100) * auVar194[0xf] - (0xff < uVar200);
        uVar191 = CONCAT17(cVar42,CONCAT16((uVar199 != 0) * (uVar199 < 0x100) * auVar194[0xd] -
                                           (0xff < uVar199),uVar190));
        cVar43 = (uVar203 != 0) * (uVar203 < 0x100) * auVar186[3] - (0xff < uVar203);
        auVar207._0_10_ =
             CONCAT19(cVar43,CONCAT18((uVar201 != 0) * (uVar201 < 0x100) * auVar186[1] -
                                      (0xff < uVar201),uVar191));
        auVar207[10] = (uVar205 != 0) * (uVar205 < 0x100) * auVar186[5] - (0xff < uVar205);
        cVar44 = (uVar217 != 0) * (uVar217 < 0x100) * auVar186[7] - (0xff < uVar217);
        auVar207[0xb] = cVar44;
        auVar208[0xc] = (uVar218 != 0) * (uVar218 < 0x100) * auVar186[9] - (0xff < uVar218);
        auVar208._0_12_ = auVar207;
        cVar45 = (uVar219 != 0) * (uVar219 < 0x100) * auVar186[0xb] - (0xff < uVar219);
        auVar208[0xd] = cVar45;
        auVar210[0xe] = (uVar220 != 0) * (uVar220 < 0x100) * auVar186[0xd] - (0xff < uVar220);
        auVar210._0_14_ = auVar208;
        cVar46 = (uVar221 != 0) * (uVar221 < 0x100) * auVar186[0xf] - (0xff < uVar221);
        auVar210[0xf] = cVar46;
        auVar174 = _DAT_00102130 & auVar187;
        uVar198 = (ushort)bVar148;
        uVar199 = (ushort)((uint)uVar182 >> 0x18);
        uVar200 = (ushort)((uint6)uVar183 >> 0x28);
        uVar201 = (ushort)((ulong)uVar147 >> 0x38);
        uVar203 = (ushort)((unkuint10)auVar184._0_10_ >> 0x48);
        uVar205 = auVar184._10_2_ >> 8;
        uVar217 = auVar185._12_2_ >> 8;
        uVar175 = auVar187._14_2_ >> 8;
        sVar3 = auVar174._0_2_;
        sVar4 = auVar174._2_2_;
        sVar5 = auVar174._4_2_;
        sVar6 = auVar174._6_2_;
        sVar7 = auVar174._8_2_;
        sVar8 = auVar174._10_2_;
        sVar9 = auVar174._12_2_;
        sVar10 = auVar174._14_2_;
        cVar47 = (0 < sVar10) * (sVar10 < 0x100) * auVar174[0xe] - (0xff < sVar10);
        sVar10 = auVar222._0_2_;
        bVar48 = (0 < sVar10) * (sVar10 < 0x100) * auVar222[0] - (0xff < sVar10);
        uVar167 = CONCAT11(bVar48,cVar47);
        sVar10 = auVar222._2_2_;
        cVar49 = (0 < sVar10) * (sVar10 < 0x100) * auVar222[2] - (0xff < sVar10);
        uVar119 = CONCAT12(cVar49,uVar167);
        sVar10 = auVar222._4_2_;
        bVar50 = (0 < sVar10) * (sVar10 < 0x100) * auVar222[4] - (0xff < sVar10);
        uVar153 = CONCAT13(bVar50,uVar119);
        sVar10 = auVar222._6_2_;
        cVar51 = (0 < sVar10) * (sVar10 < 0x100) * auVar222[6] - (0xff < sVar10);
        uVar129 = CONCAT14(cVar51,uVar153);
        sVar10 = auVar222._8_2_;
        bVar52 = (0 < sVar10) * (sVar10 < 0x100) * auVar222[8] - (0xff < sVar10);
        auVar139[5] = bVar52;
        auVar139._0_5_ = uVar129;
        sVar11 = auVar222._10_2_;
        sVar12 = auVar222._12_2_;
        sVar14 = auVar222._14_2_;
        cVar53 = (uVar175 != 0) * (uVar175 < 0x100) * cVar22 - (0xff < uVar175);
        bVar31 = (uVar176 != 0) * (uVar176 < 0x100) * bVar31 - (0xff < uVar176);
        uVar175 = CONCAT11(bVar31,cVar53);
        cVar32 = (uVar177 != 0) * (uVar177 < 0x100) * cVar32 - (0xff < uVar177);
        uVar120 = CONCAT12(cVar32,uVar175);
        bVar54 = (uVar178 != 0) * (uVar178 < 0x100) * cVar33 - (0xff < uVar178);
        uVar152 = CONCAT13(bVar54,uVar120);
        cVar22 = (uVar179 != 0) * (uVar179 < 0x100) * cVar34 - (0xff < uVar179);
        uVar130 = CONCAT14(cVar22,uVar152);
        bVar55 = (uVar180 != 0) * (uVar180 < 0x100) * cVar35 - (0xff < uVar180);
        auVar141[5] = bVar55;
        auVar141._0_5_ = uVar130;
        auVar186 = _DAT_00102130 & auVar210;
        auVar194 = _DAT_00102130 & auVar230;
        uVar218 = (ushort)bVar39;
        uVar219 = (ushort)((uint)uVar189 >> 0x18);
        uVar220 = (ushort)((uint6)uVar190 >> 0x28);
        uVar221 = (ushort)((ulong)uVar191 >> 0x38);
        uVar212 = (ushort)((unkuint10)auVar207._0_10_ >> 0x48);
        uVar213 = auVar207._10_2_ >> 8;
        uVar214 = auVar208._12_2_ >> 8;
        uVar215 = auVar210._14_2_ >> 8;
        auVar139._6_8_ = 0;
        auVar61[0xe] = cVar47;
        auVar61._0_14_ = auVar139 << 0x38;
        uVar140 = CONCAT26(auVar61._13_2_,
                           CONCAT15((0 < sVar9) * (sVar9 < 0x100) * auVar174[0xc] - (0xff < sVar9),
                                    uVar129));
        auVar131._4_8_ = 0;
        auVar131._0_4_ = uVar153;
        auVar72._12_3_ = (int3)((ulong)uVar140 >> 0x28);
        auVar72._0_12_ = auVar131 << 0x38;
        uVar132 = CONCAT44(auVar72._11_4_,
                           CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar174[10] - (0xff < sVar8),
                                    uVar119));
        auVar90._10_5_ = (int5)((ulong)uVar132 >> 0x18);
        auVar90._0_10_ = (unkuint10)uVar167 << 0x38;
        uVar147 = CONCAT62(auVar90._9_6_,
                           CONCAT11((0 < sVar7) * (sVar7 < 0x100) * auVar174[8] - (0xff < sVar7),
                                    cVar47));
        auVar97._7_8_ = 0;
        auVar97._0_7_ = (uint7)((ulong)uVar147 >> 8);
        Var98 = CONCAT81(SUB158(auVar97 << 0x40,7),
                         (0 < sVar6) * (sVar6 < 0x100) * auVar174[6] - (0xff < sVar6));
        auVar121._9_6_ = 0;
        auVar121._0_9_ = Var98;
        auVar99._1_10_ = SUB1510(auVar121 << 0x30,5);
        auVar99[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar174[4] - (0xff < sVar5);
        auVar122._11_4_ = 0;
        auVar122._0_11_ = auVar99;
        auVar100._1_12_ = SUB1512(auVar122 << 0x20,3);
        auVar100[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar174[2] - (0xff < sVar4);
        auVar94[1] = 0;
        auVar94[0] = (0 < sVar3) * (sVar3 < 0x100) * auVar174[0] - (0xff < sVar3);
        auVar94._2_13_ = auVar100;
        uVar177 = (ushort)bVar23;
        uVar178 = (ushort)((uint)uVar168 >> 0x18);
        uVar179 = (ushort)((uint6)uVar169 >> 0x28);
        uVar180 = (ushort)((ulong)uVar171 >> 0x38);
        uVar181 = (ushort)((unkuint10)auVar172._0_10_ >> 0x48);
        uVar188 = auVar172._10_2_ >> 8;
        uVar197 = auVar173._12_2_ >> 8;
        uVar176 = auVar230._14_2_ >> 8;
        sVar3 = auVar194._0_2_;
        sVar4 = auVar194._2_2_;
        sVar5 = auVar194._4_2_;
        sVar6 = auVar194._6_2_;
        sVar7 = auVar194._8_2_;
        sVar8 = auVar194._10_2_;
        sVar9 = auVar194._12_2_;
        sVar10 = auVar194._14_2_;
        cVar33 = (0 < sVar10) * (sVar10 < 0x100) * auVar194[0xe] - (0xff < sVar10);
        sVar10 = auVar186._0_2_;
        bVar56 = (0 < sVar10) * (sVar10 < 0x100) * auVar186[0] - (0xff < sVar10);
        uVar167 = CONCAT11(bVar56,cVar33);
        sVar10 = auVar186._2_2_;
        cVar34 = (0 < sVar10) * (sVar10 < 0x100) * auVar186[2] - (0xff < sVar10);
        uVar119 = CONCAT12(cVar34,uVar167);
        sVar10 = auVar186._4_2_;
        cVar35 = (0 < sVar10) * (sVar10 < 0x100) * auVar186[4] - (0xff < sVar10);
        uVar151 = CONCAT13(cVar35,uVar119);
        sVar10 = auVar186._6_2_;
        cVar57 = (0 < sVar10) * (sVar10 < 0x100) * auVar186[6] - (0xff < sVar10);
        uVar129 = CONCAT14(cVar57,uVar151);
        sVar10 = auVar186._8_2_;
        cVar58 = (0 < sVar10) * (sVar10 < 0x100) * auVar186[8] - (0xff < sVar10);
        auVar143[5] = cVar58;
        auVar143._0_5_ = uVar129;
        sVar10 = auVar186._10_2_;
        sVar13 = auVar186._12_2_;
        sVar15 = auVar186._14_2_;
        cVar30 = (uVar176 != 0) * (uVar176 < 0x100) * cVar30 - (0xff < uVar176);
        bVar39 = (uVar218 != 0) * (uVar218 < 0x100) * bVar39 - (0xff < uVar218);
        uVar176 = CONCAT11(bVar39,cVar30);
        cVar40 = (uVar219 != 0) * (uVar219 < 0x100) * cVar40 - (0xff < uVar219);
        uVar123 = CONCAT12(cVar40,uVar176);
        bVar59 = (uVar220 != 0) * (uVar220 < 0x100) * cVar41 - (0xff < uVar220);
        uVar158 = CONCAT13(bVar59,uVar123);
        cVar42 = (uVar221 != 0) * (uVar221 < 0x100) * cVar42 - (0xff < uVar221);
        uVar133 = CONCAT14(cVar42,uVar158);
        bVar60 = (uVar212 != 0) * (uVar212 < 0x100) * cVar43 - (0xff < uVar212);
        auVar142[5] = bVar60;
        auVar142._0_5_ = uVar133;
        auVar141._6_8_ = 0;
        auVar62[0xe] = cVar53;
        auVar62._0_14_ = auVar141 << 0x38;
        auVar134._4_8_ = 0;
        auVar134._0_4_ = uVar152;
        auVar73._12_3_ =
             (int3)(CONCAT26(auVar62._13_2_,
                             CONCAT15((uVar217 != 0) * (uVar217 < 0x100) * cVar21 - (0xff < uVar217)
                                      ,uVar130)) >> 0x28);
        auVar73._0_12_ = auVar134 << 0x38;
        uVar153 = auVar73._11_4_;
        uVar135 = CONCAT44(uVar153,CONCAT13((uVar205 != 0) * (uVar205 < 0x100) * cVar20 -
                                            (0xff < uVar205),uVar120));
        auVar91._10_5_ = (int5)((ulong)uVar135 >> 0x18);
        auVar91._0_10_ = (unkuint10)uVar175 << 0x38;
        uVar171 = CONCAT62(auVar91._9_6_,
                           CONCAT11((uVar203 != 0) * (uVar203 < 0x100) * cVar19 - (0xff < uVar203),
                                    cVar53));
        auVar101._7_8_ = 0;
        auVar101._0_7_ = (uint7)((ulong)uVar171 >> 8);
        Var102 = CONCAT81(SUB158(auVar101 << 0x40,7),
                          (uVar201 != 0) * (uVar201 < 0x100) * cVar18 - (0xff < uVar201));
        auVar124._9_6_ = 0;
        auVar124._0_9_ = Var102;
        auVar103._1_10_ = SUB1510(auVar124 << 0x30,5);
        auVar103[0] = (uVar200 != 0) * (uVar200 < 0x100) * cVar17 - (0xff < uVar200);
        auVar125._11_4_ = 0;
        auVar125._0_11_ = auVar103;
        auVar104._1_12_ = SUB1512(auVar125 << 0x20,3);
        auVar104[0] = (uVar199 != 0) * (uVar199 < 0x100) * cVar16 - (0xff < uVar199);
        auVar95[1] = 0;
        auVar95[0] = (uVar198 != 0) * (uVar198 < 0x100) * bVar148 - (0xff < uVar198);
        auVar95._2_13_ = auVar104;
        auVar63._10_2_ = 0;
        auVar63._0_10_ = auVar94._0_10_;
        auVar63._12_2_ = (short)Var98;
        auVar105._2_4_ = auVar63._10_4_;
        auVar105._0_2_ = auVar99._0_2_;
        auVar105._6_8_ = 0;
        auVar76._4_2_ = auVar100._0_2_;
        auVar76._0_4_ = auVar94._0_4_;
        auVar76._6_8_ = SUB148(auVar105 << 0x40,6);
        auVar232._0_4_ = auVar94._0_4_ & 0xffff;
        auVar232._4_10_ = auVar76._4_10_;
        auVar232._14_2_ = 0;
        auVar142._6_8_ = 0;
        auVar64[0xe] = cVar30;
        auVar64._0_14_ = auVar142 << 0x38;
        auVar136._4_8_ = 0;
        auVar136._0_4_ = uVar158;
        auVar74._12_3_ =
             (int3)(CONCAT26(auVar64._13_2_,
                             CONCAT15((uVar197 != 0) * (uVar197 < 0x100) * cVar29 - (0xff < uVar197)
                                      ,uVar133)) >> 0x28);
        auVar74._0_12_ = auVar136 << 0x38;
        uVar152 = auVar74._11_4_;
        uVar137 = CONCAT44(uVar152,CONCAT13((uVar188 != 0) * (uVar188 < 0x100) * cVar28 -
                                            (0xff < uVar188),uVar123));
        auVar92._10_5_ = (int5)((ulong)uVar137 >> 0x18);
        auVar92._0_10_ = (unkuint10)uVar176 << 0x38;
        uVar191 = CONCAT62(auVar92._9_6_,
                           CONCAT11((uVar181 != 0) * (uVar181 < 0x100) * cVar27 - (0xff < uVar181),
                                    cVar30));
        auVar106._7_8_ = 0;
        auVar106._0_7_ = (uint7)((ulong)uVar191 >> 8);
        Var98 = CONCAT81(SUB158(auVar106 << 0x40,7),
                         (uVar180 != 0) * (uVar180 < 0x100) * cVar26 - (0xff < uVar180));
        auVar126._9_6_ = 0;
        auVar126._0_9_ = Var98;
        auVar107._1_10_ = SUB1510(auVar126 << 0x30,5);
        auVar107[0] = (uVar179 != 0) * (uVar179 < 0x100) * cVar25 - (0xff < uVar179);
        auVar108._11_4_ = 0;
        auVar108._0_11_ = auVar107;
        auVar109._1_12_ = SUB1512(auVar108 << 0x20,3);
        auVar109[0] = (uVar178 != 0) * (uVar178 < 0x100) * cVar24 - (0xff < uVar178);
        auVar96[1] = 0;
        auVar96[0] = (uVar177 != 0) * (uVar177 < 0x100) * bVar23 - (0xff < uVar177);
        auVar96._2_13_ = auVar109;
        auVar143._6_8_ = 0;
        auVar65[0xe] = cVar33;
        auVar65._0_14_ = auVar143 << 0x38;
        auVar138._4_8_ = 0;
        auVar138._0_4_ = uVar151;
        auVar75._12_3_ =
             (int3)(CONCAT26(auVar65._13_2_,
                             CONCAT15((0 < sVar9) * (sVar9 < 0x100) * auVar194[0xc] - (0xff < sVar9)
                                      ,uVar129)) >> 0x28);
        auVar75._0_12_ = auVar138 << 0x38;
        auVar93._10_5_ =
             (int5)(CONCAT44(auVar75._11_4_,
                             CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar194[10] - (0xff < sVar8),
                                      uVar119)) >> 0x18);
        auVar93._0_10_ = (unkuint10)uVar167 << 0x38;
        auVar110._7_8_ = 0;
        auVar110._0_7_ =
             (uint7)(CONCAT62(auVar93._9_6_,
                              CONCAT11((0 < sVar7) * (sVar7 < 0x100) * auVar194[8] - (0xff < sVar7),
                                       cVar33)) >> 8);
        auVar127._1_8_ = SUB158(auVar110 << 0x40,7);
        auVar127[0] = (0 < sVar6) * (sVar6 < 0x100) * auVar194[6] - (0xff < sVar6);
        auVar127._9_6_ = 0;
        auVar128._1_10_ = SUB1510(auVar127 << 0x30,5);
        auVar128[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar194[4] - (0xff < sVar5);
        auVar128._11_4_ = 0;
        auVar229._3_12_ = SUB1512(auVar128 << 0x20,3);
        auVar229[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar194[2] - (0xff < sVar4);
        auVar229[1] = 0;
        auVar229[0] = (0 < sVar3) * (sVar3 < 0x100) * auVar194[0] - (0xff < sVar3);
        auVar229[0xf] = 0;
        auVar228._2_2_ = 0;
        auVar228._0_2_ = (ushort)((ulong)uVar147 >> 8);
        auVar228._4_2_ = (short)((ulong)uVar132 >> 0x18);
        auVar228._6_2_ = 0;
        auVar228._8_2_ = (short)((ulong)uVar140 >> 0x28);
        auVar228._10_2_ = 0;
        auVar228[0xc] = cVar47;
        auVar228._13_3_ = 0;
        auVar230 = psllw(auVar229,8);
        auVar66._10_2_ = 0;
        auVar66._0_10_ = auVar96._0_10_;
        auVar66._12_2_ = (short)Var98;
        uVar144 = CONCAT42(auVar66._10_4_,auVar107._0_2_);
        auVar111._6_8_ = 0;
        auVar111._0_6_ = uVar144;
        auVar77._4_2_ = auVar109._0_2_;
        auVar77._0_4_ = auVar96._0_4_;
        auVar77._6_8_ = SUB148(auVar111 << 0x40,6);
        auVar231._2_2_ = 0;
        auVar231._0_2_ = auVar230._8_2_;
        auVar231._4_2_ = auVar230._10_2_;
        auVar231._6_2_ = 0;
        auVar231._8_2_ = auVar230._12_2_;
        auVar231._10_2_ = 0;
        auVar231._12_2_ = auVar230._14_2_;
        auVar231._14_2_ = 0;
        auVar226._0_4_ = auVar96._0_4_ << 0x18;
        auVar226._4_4_ = auVar77._4_4_ << 0x18;
        auVar226._8_4_ = (int)uVar144 << 0x18;
        auVar226._12_4_ = (auVar66._10_4_ >> 0x10) << 0x18;
        auVar223._0_4_ = (uint)(ushort)((ulong)uVar191 >> 8) << 0x18;
        auVar223._4_4_ = (uint)(ushort)((ulong)uVar137 >> 0x18) << 0x18;
        auVar223._8_4_ = (uVar152 >> 8) << 0x18;
        auVar223._12_4_ = uVar152 & 0xff000000;
        uVar152 = CONCAT13(0,CONCAT12(cVar32,(ushort)bVar31));
        auVar194._2_4_ = (uint)(ushort)((ulong)uVar135 >> 0x18) << 0x10;
        auVar194._0_2_ = (short)((ulong)uVar171 >> 8);
        auVar194._6_4_ = (uVar153 >> 8) << 0x10;
        auVar194._10_4_ = (uVar153 >> 0x18) << 0x10;
        auVar194._14_2_ = 0;
        auVar209[1] = 0;
        auVar209[0] = bVar56;
        auVar209[2] = cVar34;
        auVar209[3] = 0;
        auVar209[4] = cVar35;
        auVar209[5] = 0;
        auVar209[6] = cVar57;
        auVar209[7] = 0;
        auVar209[8] = cVar58;
        auVar209[9] = 0;
        auVar209[10] = (0 < sVar10) * (sVar10 < 0x100) * auVar186[10] - (0xff < sVar10);
        auVar209[0xb] = 0;
        auVar209[0xc] = (0 < sVar13) * (sVar13 < 0x100) * auVar186[0xc] - (0xff < sVar13);
        auVar209[0xd] = 0;
        auVar209[0xe] = (0 < sVar15) * (sVar15 < 0x100) * auVar186[0xe] - (0xff < sVar15);
        auVar209[0xf] = 0;
        auVar174 = psllw(auVar209,8);
        auVar67._10_2_ = 0;
        auVar67._0_10_ = auVar95._0_10_;
        auVar67._12_2_ = (short)Var102;
        uVar144 = CONCAT42(auVar67._10_4_,auVar103._0_2_);
        auVar112._6_8_ = 0;
        auVar112._0_6_ = uVar144;
        auVar78._4_2_ = auVar104._0_2_;
        auVar78._0_4_ = auVar95._0_4_;
        auVar78._6_8_ = SUB148(auVar112 << 0x40,6);
        auVar233._0_4_ = auVar95._0_4_ << 0x10;
        auVar233._4_4_ = auVar78._4_4_ << 0x10;
        auVar233._8_4_ = (int)uVar144 << 0x10;
        auVar233._12_4_ = auVar67._10_4_ & 0xffff0000;
        local_178 = auVar194 << 0x10 | auVar231 | auVar223 | auVar228;
        auVar68._10_2_ = 0;
        auVar68._0_10_ = auVar230._0_10_;
        auVar68._12_2_ = auVar230._6_2_;
        auVar70._8_2_ = auVar230._4_2_;
        auVar70._0_8_ = auVar230._0_8_;
        auVar70._10_4_ = auVar68._10_4_;
        auVar113._6_8_ = 0;
        auVar113._0_6_ = auVar70._8_6_;
        auVar79._4_2_ = auVar230._2_2_;
        auVar79._0_4_ = auVar230._0_4_;
        auVar79._6_8_ = SUB148(auVar113 << 0x40,6);
        auVar234._0_4_ = auVar230._0_4_ & 0xffff;
        auVar234._4_10_ = auVar79._4_10_;
        auVar234._14_2_ = 0;
        uVar153 = CONCAT13(0,CONCAT12(cVar40,(ushort)bVar39));
        auVar80[0xc] = cVar22;
        auVar80._0_12_ = ZEXT112(bVar55) << 0x40;
        auVar81._10_3_ = auVar80._10_3_;
        auVar81._0_10_ = (unkuint10)bVar54 << 0x40;
        auVar114._5_8_ = 0;
        auVar114._0_5_ = auVar81._8_5_;
        auVar82[4] = cVar32;
        auVar82._0_4_ = uVar152;
        auVar82[5] = 0;
        auVar82._6_7_ = SUB137(auVar114 << 0x40,6);
        auVar69._10_2_ = 0;
        auVar69._0_10_ = auVar174._0_10_;
        auVar69._12_2_ = auVar174._6_2_;
        auVar71._8_2_ = auVar174._4_2_;
        auVar71._0_8_ = auVar174._0_8_;
        auVar71._10_4_ = auVar69._10_4_;
        auVar115._6_8_ = 0;
        auVar115._0_6_ = auVar71._8_6_;
        auVar83._4_2_ = auVar174._2_2_;
        auVar83._0_4_ = auVar174._0_4_;
        auVar83._6_8_ = SUB148(auVar115 << 0x40,6);
        auVar224._0_4_ = auVar174._0_4_ & 0xffff;
        auVar224._4_10_ = auVar83._4_10_;
        auVar224._14_2_ = 0;
        auVar211._0_4_ = uVar152 << 0x10;
        auVar211._4_4_ = auVar82._4_4_ << 0x10;
        auVar211._8_4_ = auVar81._8_4_ << 0x10;
        auVar211._12_4_ = (uint)(uint3)(auVar80._10_3_ >> 0x10) << 0x10;
        uVar152 = CONCAT13(0,CONCAT12(cVar49,(ushort)bVar48));
        local_188 = auVar226 | auVar232 | auVar233 | auVar234;
        auVar84[0xc] = cVar42;
        auVar84._0_12_ = ZEXT112(bVar60) << 0x40;
        auVar85._10_3_ = auVar84._10_3_;
        auVar85._0_10_ = (unkuint10)bVar59 << 0x40;
        auVar116._5_8_ = 0;
        auVar116._0_5_ = auVar85._8_5_;
        auVar86[4] = cVar40;
        auVar86._0_4_ = uVar153;
        auVar86[5] = 0;
        auVar86._6_7_ = SUB137(auVar116 << 0x40,6);
        auVar225._0_4_ = uVar153 << 0x18;
        auVar225._4_4_ = auVar86._4_4_ << 0x18;
        auVar225._8_4_ = auVar85._8_4_ << 0x18;
        auVar225._12_4_ = (uint)(uint3)(auVar84._10_3_ >> 0x10) << 0x18;
        auVar87[0xc] = cVar51;
        auVar87._0_12_ = ZEXT112(bVar52) << 0x40;
        auVar88._10_3_ = auVar87._10_3_;
        auVar88._0_10_ = (unkuint10)bVar50 << 0x40;
        auVar117._5_8_ = 0;
        auVar117._0_5_ = auVar88._8_5_;
        auVar89[4] = cVar49;
        auVar89._0_4_ = uVar152;
        auVar89[5] = 0;
        auVar89._6_7_ = SUB137(auVar117 << 0x40,6);
        auVar227._0_4_ = uVar152 & 0xffff;
        auVar227._4_9_ = auVar89._4_9_;
        auVar227._13_3_ = 0;
        auVar196._2_2_ = 0;
        auVar196._0_2_ = auVar174._8_2_;
        auVar196._4_2_ = auVar174._10_2_;
        auVar196._6_2_ = 0;
        auVar196._8_2_ = auVar174._12_2_;
        auVar196._10_2_ = 0;
        auVar196._12_2_ = auVar174._14_2_;
        auVar196._14_2_ = 0;
        auVar186._0_4_ = (uint)bVar55 << 0x10;
        auVar186._4_4_ =
             (uint)(byte)((uVar202 != 0) * (uVar202 < 0x100) * cVar36 - (0xff < uVar202)) << 0x10;
        auVar186._8_4_ =
             (uint)(byte)((uVar204 != 0) * (uVar204 < 0x100) * cVar37 - (0xff < uVar204)) << 0x10;
        auVar186._12_4_ =
             (uint)(byte)((uVar206 != 0) * (uVar206 < 0x100) * cVar38 - (0xff < uVar206)) << 0x10;
        auVar174._1_4_ =
             (uint)(byte)((uVar213 != 0) * (uVar213 < 0x100) * cVar44 - (0xff < uVar213)) << 0x18;
        auVar174[0] = bVar60;
        auVar174._5_4_ =
             (uint)(byte)((uVar214 != 0) * (uVar214 < 0x100) * cVar45 - (0xff < uVar214)) << 0x18;
        auVar174._9_4_ =
             (uint)(byte)((uVar215 != 0) * (uVar215 < 0x100) * cVar46 - (0xff < uVar215)) << 0x18;
        auVar174._13_3_ = 0;
        auVar216._1_3_ = 0;
        auVar216[0] = bVar52;
        auVar216[4] = (0 < sVar11) * (sVar11 < 0x100) * auVar222[10] - (0xff < sVar11);
        auVar216._5_3_ = 0;
        auVar216[8] = (0 < sVar12) * (sVar12 < 0x100) * auVar222[0xc] - (0xff < sVar12);
        auVar216._9_3_ = 0;
        auVar216[0xc] = (0 < sVar14) * (sVar14 < 0x100) * auVar222[0xe] - (0xff < sVar14);
        auVar216._13_3_ = 0;
        local_168 = auVar211 | auVar224 | auVar225 | auVar227;
        local_158 = auVar174 << 0x18 | auVar216 | auVar186 | auVar196;
        uVar153 = uVar161;
        uVar152 = uVar162;
        uVar151 = uVar163;
        uVar158 = uVar149;
        do {
          uVar159 = uVar158;
          uVar157 = uVar152;
          uVar158 = uVar153;
          if (uVar156 < 0x10) {
            uVar150 = uVar156 & 0xffffffff;
            uVar153 = (uVar159 ^ uVar158) & uVar157 ^ uVar159;
          }
          else if (uVar156 < 0x20) {
            uVar150 = (ulong)((int)uVar156 * 5 + 1U & 0xf);
            uVar153 = (uVar158 ^ uVar157) & uVar159 ^ uVar158;
          }
          else if (uVar156 < 0x30) {
            uVar153 = uVar159 ^ uVar158 ^ uVar157;
            uVar150 = (ulong)((int)uVar156 * 3 + 5U & 0xf);
          }
          else {
            uVar150 = (ulong)(uVar160 & 0xf);
            uVar153 = (~uVar159 | uVar157) ^ uVar158;
          }
          uVar160 = uVar160 + 7;
          puVar1 = &DAT_00102020 + uVar156;
          uVar151 = uVar153 + local_148[uVar156] + *(int *)(local_188 + uVar150 * 4) + uVar151;
          uVar156 = uVar156 + 1;
          bVar148 = (byte)*puVar1 & 0x1f;
          uVar152 = (uVar151 << bVar148 | uVar151 >> 0x20 - bVar148) + uVar157;
          uVar153 = uVar157;
          uVar151 = uVar159;
        } while (uVar160 != 0x1c0);
        uVar166 = uVar166 + 0x40;
        uVar163 = uVar163 + uVar159;
        uVar162 = uVar162 + uVar152;
        uVar161 = uVar161 + uVar157;
        uVar149 = uVar149 + uVar158;
      } while (uVar166 < __size);
      free(pvVar146);
      pvVar146 = malloc(0x21);
      if (pvVar146 != (void *)0x0) {
        auVar118._4_8_ = local_188._8_8_;
        auVar118._0_4_ = uVar162;
        local_188._0_12_ = auVar118 << 0x20;
        lVar155 = 0;
        local_188._12_4_ = uVar149;
        local_188._0_4_ = uVar163;
        local_188._8_4_ = uVar161;
        do {
          uVar166 = lVar155 * 8;
          iVar164 = 0;
          uVar161 = *(uint *)(local_188 + lVar155 * 4);
          do {
            bVar148 = (byte)iVar164;
            lVar2 = (long)pvVar146 + uVar166;
            uVar156 = 0x21;
            if (0x20 < uVar166) {
              uVar156 = uVar166;
            }
            iVar164 = iVar164 + 8;
            lVar154 = uVar156 - uVar166;
            uVar166 = uVar166 + 2;
            __sprintf_chk(lVar2,2,lVar154,&DAT_00102000,uVar161 >> (bVar148 & 0x1f) & 0xff);
          } while (iVar164 != 0x20);
          lVar155 = lVar155 + 1;
        } while (lVar155 != 4);
        *(undefined1 *)((long)pvVar146 + 0x20) = 0;
        uVar168 = 4;
        uVar147 = 0x20;
        goto LAB_001016d3;
      }
    }
  }
  uVar168 = 0;
  pvVar146 = (void *)0x0;
  uVar147 = 0;
LAB_001016d3:
  *param_1 = uVar168;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(void **)(param_1 + 6) = pvVar146;
  *(undefined8 *)(param_1 + 8) = uVar147;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
