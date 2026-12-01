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
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [14];
  undefined1 auVar64 [15];
  undefined1 auVar65 [14];
  undefined1 auVar66 [14];
  undefined1 auVar67 [14];
  undefined1 auVar68 [14];
  undefined1 auVar69 [14];
  undefined1 auVar70 [14];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [14];
  undefined1 auVar76 [14];
  undefined1 auVar77 [14];
  undefined1 auVar78 [14];
  undefined1 auVar79 [13];
  undefined1 auVar80 [13];
  undefined1 auVar81 [13];
  undefined1 auVar82 [13];
  undefined1 auVar83 [13];
  undefined1 auVar84 [13];
  undefined1 auVar85 [13];
  undefined1 auVar86 [13];
  undefined1 auVar87 [13];
  undefined1 auVar88 [14];
  undefined1 auVar89 [15];
  undefined1 auVar90 [15];
  undefined1 auVar91 [15];
  undefined1 auVar92 [15];
  undefined1 auVar93 [15];
  undefined1 auVar94 [15];
  undefined1 auVar95 [15];
  undefined1 auVar96 [15];
  unkuint9 Var97;
  undefined1 auVar98 [11];
  undefined1 auVar99 [13];
  undefined1 auVar100 [15];
  unkuint9 Var101;
  undefined1 auVar102 [11];
  undefined1 auVar103 [13];
  undefined1 auVar104 [15];
  undefined1 auVar105 [14];
  undefined1 auVar106 [15];
  undefined1 auVar107 [11];
  undefined1 auVar108 [15];
  undefined1 auVar109 [13];
  undefined1 auVar110 [14];
  undefined1 auVar111 [14];
  undefined1 auVar112 [14];
  undefined1 auVar113 [13];
  undefined1 auVar114 [13];
  undefined1 auVar115 [13];
  undefined1 auVar116 [14];
  undefined1 auVar117 [12];
  undefined3 uVar118;
  undefined3 uVar119;
  undefined1 auVar120 [15];
  undefined1 auVar121 [15];
  undefined1 auVar122 [15];
  undefined1 auVar123 [15];
  undefined1 auVar124 [15];
  undefined1 auVar125 [15];
  undefined1 auVar126 [15];
  undefined5 uVar127;
  undefined5 uVar128;
  undefined1 auVar129 [12];
  undefined8 uVar130;
  undefined1 auVar131 [12];
  undefined8 uVar132;
  undefined1 auVar133 [12];
  undefined1 auVar134 [12];
  undefined1 auVar135 [14];
  undefined8 uVar136;
  undefined1 auVar137 [14];
  undefined1 auVar138 [14];
  undefined1 auVar139 [14];
  uint6 uVar140;
  size_t sVar141;
  void *pvVar142;
  undefined8 uVar143;
  byte bVar144;
  uint uVar145;
  ulong uVar146;
  uint uVar147;
  uint uVar148;
  uint uVar149;
  long lVar150;
  long lVar151;
  ulong uVar152;
  uint uVar153;
  uint uVar154;
  uint uVar155;
  uint uVar156;
  uint uVar157;
  uint uVar158;
  uint uVar159;
  int iVar160;
  size_t sVar161;
  ulong uVar162;
  long in_FS_OFFSET;
  ushort uVar163;
  ushort uVar172;
  undefined4 uVar164;
  ushort uVar173;
  double dVar166;
  ushort uVar174;
  ushort uVar175;
  ushort uVar176;
  ushort uVar177;
  undefined1 auVar170 [16];
  ushort uVar178;
  undefined4 uVar179;
  undefined1 auVar183 [16];
  ushort uVar185;
  undefined4 uVar186;
  ushort uVar194;
  ushort uVar195;
  ushort uVar196;
  ushort uVar197;
  ushort uVar198;
  ushort uVar199;
  ushort uVar200;
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar201 [16];
  ushort uVar202;
  undefined1 auVar203 [12];
  ushort uVar208;
  ushort uVar209;
  ushort uVar210;
  ushort uVar211;
  ushort uVar213;
  undefined1 auVar205 [16];
  ushort uVar212;
  ushort uVar214;
  undefined1 auVar207 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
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
  undefined6 uVar165;
  undefined8 uVar167;
  undefined1 auVar168 [12];
  undefined1 auVar169 [14];
  undefined1 auVar171 [16];
  undefined6 uVar180;
  undefined1 auVar181 [12];
  undefined1 auVar182 [14];
  undefined1 auVar184 [16];
  undefined6 uVar187;
  undefined8 uVar188;
  undefined1 auVar189 [12];
  undefined1 auVar190 [14];
  undefined1 auVar204 [14];
  undefined1 auVar206 [16];
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_148[0] = -0x28955b88;
    lVar151 = 2;
    do {
      dVar166 = sin((double)(int)lVar151);
      local_148[lVar151 + -1] =
           (int)(long)((double)((ulong)dVar166 & _DAT_00102120) * _DAT_00102140);
      lVar151 = lVar151 + 1;
    } while (lVar151 != 0x41);
    sVar141 = strlen(param_2);
    __size = sVar141 + 9 + (ulong)(0x77U - (int)sVar141 & 0x3f);
    pvVar142 = malloc(__size);
    if (pvVar142 != (void *)0x0) {
      __memcpy_chk(pvVar142,param_2,sVar141,__size);
      uVar162 = sVar141 + 1;
      *(undefined1 *)((long)pvVar142 + sVar141) = 0x80;
      sVar161 = __size;
      if (__size <= uVar162) {
        sVar161 = uVar162;
      }
      __memset_chk((long)pvVar142 + uVar162,0,(__size - sVar141) + -9,sVar161 - uVar162);
      lVar151 = 0;
      do {
        *(char *)((long)pvVar142 + lVar151 + (__size - 8)) =
             (char)(sVar141 * 8 >> ((char)lVar151 * '\b' & 0x3fU));
        lVar151 = lVar151 + 1;
      } while (lVar151 != 8);
      uVar162 = 0;
      uVar145 = 0x10325476;
      uVar157 = 0x98badcfe;
      uVar158 = 0xefcdab89;
      uVar159 = 0x67452301;
      do {
        uVar152 = 0;
        auVar191 = *(undefined1 (*) [16])((long)pvVar142 + uVar162 + 0x10);
        auVar170 = *(undefined1 (*) [16])((long)pvVar142 + uVar162 + 0x10) & _DAT_00102130;
        auVar183 = *(undefined1 (*) [16])((long)pvVar142 + uVar162) & _DAT_00102130;
        sVar3 = auVar183._0_2_;
        sVar4 = auVar183._2_2_;
        bVar144 = (0 < sVar4) * (sVar4 < 0x100) * auVar183[2] - (0xff < sVar4);
        sVar4 = auVar183._4_2_;
        sVar5 = auVar183._6_2_;
        cVar16 = (0 < sVar5) * (sVar5 < 0x100) * auVar183[6] - (0xff < sVar5);
        uVar179 = CONCAT13(cVar16,CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar183[4] -
                                           (0xff < sVar4),
                                           CONCAT11(bVar144,(0 < sVar3) * (sVar3 < 0x100) *
                                                            auVar183[0] - (0xff < sVar3))));
        sVar3 = auVar183._8_2_;
        sVar4 = auVar183._10_2_;
        cVar17 = (0 < sVar4) * (sVar4 < 0x100) * auVar183[10] - (0xff < sVar4);
        uVar180 = CONCAT15(cVar17,CONCAT14((0 < sVar3) * (sVar3 < 0x100) * auVar183[8] -
                                           (0xff < sVar3),uVar179));
        sVar3 = auVar183._12_2_;
        sVar4 = auVar183._14_2_;
        cVar18 = (0 < sVar4) * (sVar4 < 0x100) * auVar183[0xe] - (0xff < sVar4);
        uVar143 = CONCAT17(cVar18,CONCAT16((0 < sVar3) * (sVar3 < 0x100) * auVar183[0xc] -
                                           (0xff < sVar3),uVar180));
        sVar3 = auVar170._0_2_;
        sVar4 = auVar170._2_2_;
        cVar19 = (0 < sVar4) * (sVar4 < 0x100) * auVar170[2] - (0xff < sVar4);
        auVar181._0_10_ =
             CONCAT19(cVar19,CONCAT18((0 < sVar3) * (sVar3 < 0x100) * auVar170[0] - (0xff < sVar3),
                                      uVar143));
        sVar3 = auVar170._4_2_;
        auVar181[10] = (0 < sVar3) * (sVar3 < 0x100) * auVar170[4] - (0xff < sVar3);
        sVar3 = auVar170._6_2_;
        cVar20 = (0 < sVar3) * (sVar3 < 0x100) * auVar170[6] - (0xff < sVar3);
        auVar181[0xb] = cVar20;
        sVar3 = auVar170._8_2_;
        auVar182[0xc] = (0 < sVar3) * (sVar3 < 0x100) * auVar170[8] - (0xff < sVar3);
        auVar182._0_12_ = auVar181;
        sVar3 = auVar170._10_2_;
        cVar21 = (0 < sVar3) * (sVar3 < 0x100) * auVar170[10] - (0xff < sVar3);
        auVar182[0xd] = cVar21;
        sVar3 = auVar170._12_2_;
        auVar184[0xe] = (0 < sVar3) * (sVar3 < 0x100) * auVar170[0xc] - (0xff < sVar3);
        auVar184._0_14_ = auVar182;
        sVar3 = auVar170._14_2_;
        cVar22 = (0 < sVar3) * (sVar3 < 0x100) * auVar170[0xe] - (0xff < sVar3);
        auVar184[0xf] = cVar22;
        uVar185 = auVar191._0_2_ >> 8;
        uVar194 = auVar191._2_2_ >> 8;
        uVar195 = auVar191._4_2_ >> 8;
        uVar196 = auVar191._6_2_ >> 8;
        uVar197 = auVar191._8_2_ >> 8;
        uVar198 = auVar191._10_2_ >> 8;
        uVar199 = auVar191._12_2_ >> 8;
        uVar200 = auVar191._14_2_ >> 8;
        auVar170 = *(undefined1 (*) [16])((long)pvVar142 + uVar162);
        auVar183 = *(undefined1 (*) [16])((long)pvVar142 + uVar162 + 0x30);
        uVar156 = 0;
        uVar163 = auVar170._0_2_ >> 8;
        uVar172 = auVar170._2_2_ >> 8;
        uVar173 = auVar170._4_2_ >> 8;
        uVar174 = auVar170._6_2_ >> 8;
        uVar175 = auVar170._8_2_ >> 8;
        uVar176 = auVar170._10_2_ >> 8;
        uVar177 = auVar170._12_2_ >> 8;
        uVar178 = auVar170._14_2_ >> 8;
        auVar205 = *(undefined1 (*) [16])((long)pvVar142 + uVar162 + 0x20) & _DAT_00102130;
        bVar23 = (uVar172 != 0) * (uVar172 < 0x100) * auVar170[3] - (0xff < uVar172);
        cVar24 = (uVar174 != 0) * (uVar174 < 0x100) * auVar170[7] - (0xff < uVar174);
        uVar164 = CONCAT13(cVar24,CONCAT12((uVar173 != 0) * (uVar173 < 0x100) * auVar170[5] -
                                           (0xff < uVar173),
                                           CONCAT11(bVar23,(uVar163 != 0) * (uVar163 < 0x100) *
                                                           auVar170[1] - (0xff < uVar163))));
        cVar25 = (uVar176 != 0) * (uVar176 < 0x100) * auVar170[0xb] - (0xff < uVar176);
        uVar165 = CONCAT15(cVar25,CONCAT14((uVar175 != 0) * (uVar175 < 0x100) * auVar170[9] -
                                           (0xff < uVar175),uVar164));
        cVar26 = (uVar178 != 0) * (uVar178 < 0x100) * auVar170[0xf] - (0xff < uVar178);
        uVar167 = CONCAT17(cVar26,CONCAT16((uVar177 != 0) * (uVar177 < 0x100) * auVar170[0xd] -
                                           (0xff < uVar177),uVar165));
        cVar27 = (uVar194 != 0) * (uVar194 < 0x100) * auVar191[3] - (0xff < uVar194);
        auVar168._0_10_ =
             CONCAT19(cVar27,CONCAT18((uVar185 != 0) * (uVar185 < 0x100) * auVar191[1] -
                                      (0xff < uVar185),uVar167));
        auVar168[10] = (uVar195 != 0) * (uVar195 < 0x100) * auVar191[5] - (0xff < uVar195);
        cVar28 = (uVar196 != 0) * (uVar196 < 0x100) * auVar191[7] - (0xff < uVar196);
        auVar168[0xb] = cVar28;
        auVar169[0xc] = (uVar197 != 0) * (uVar197 < 0x100) * auVar191[9] - (0xff < uVar197);
        auVar169._0_12_ = auVar168;
        cVar29 = (uVar198 != 0) * (uVar198 < 0x100) * auVar191[0xb] - (0xff < uVar198);
        auVar169[0xd] = cVar29;
        auVar171[0xe] = (uVar199 != 0) * (uVar199 < 0x100) * auVar191[0xd] - (0xff < uVar199);
        auVar171._0_14_ = auVar169;
        cVar30 = (uVar200 != 0) * (uVar200 < 0x100) * auVar191[0xf] - (0xff < uVar200);
        auVar171[0xf] = cVar30;
        uVar185 = auVar183._0_2_ >> 8;
        uVar194 = auVar183._2_2_ >> 8;
        uVar195 = auVar183._4_2_ >> 8;
        uVar196 = auVar183._6_2_ >> 8;
        uVar197 = auVar183._8_2_ >> 8;
        uVar198 = auVar183._10_2_ >> 8;
        uVar199 = auVar183._12_2_ >> 8;
        uVar200 = auVar183._14_2_ >> 8;
        auVar191 = *(undefined1 (*) [16])((long)pvVar142 + uVar162 + 0x30) & _DAT_00102130;
        sVar3 = auVar205._0_2_;
        sVar4 = auVar205._2_2_;
        bVar31 = (0 < sVar4) * (sVar4 < 0x100) * auVar205[2] - (0xff < sVar4);
        sVar4 = auVar205._4_2_;
        sVar5 = auVar205._6_2_;
        cVar32 = (0 < sVar5) * (sVar5 < 0x100) * auVar205[6] - (0xff < sVar5);
        uVar186 = CONCAT13(cVar32,CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar205[4] -
                                           (0xff < sVar4),
                                           CONCAT11(bVar31,(0 < sVar3) * (sVar3 < 0x100) *
                                                           auVar205[0] - (0xff < sVar3))));
        sVar3 = auVar205._8_2_;
        sVar4 = auVar205._10_2_;
        cVar33 = (0 < sVar4) * (sVar4 < 0x100) * auVar205[10] - (0xff < sVar4);
        uVar187 = CONCAT15(cVar33,CONCAT14((0 < sVar3) * (sVar3 < 0x100) * auVar205[8] -
                                           (0xff < sVar3),uVar186));
        sVar3 = auVar205._12_2_;
        sVar4 = auVar205._14_2_;
        cVar34 = (0 < sVar4) * (sVar4 < 0x100) * auVar205[0xe] - (0xff < sVar4);
        uVar188 = CONCAT17(cVar34,CONCAT16((0 < sVar3) * (sVar3 < 0x100) * auVar205[0xc] -
                                           (0xff < sVar3),uVar187));
        sVar3 = auVar191._0_2_;
        sVar4 = auVar191._2_2_;
        cVar35 = (0 < sVar4) * (sVar4 < 0x100) * auVar191[2] - (0xff < sVar4);
        auVar203._0_10_ =
             CONCAT19(cVar35,CONCAT18((0 < sVar3) * (sVar3 < 0x100) * auVar191[0] - (0xff < sVar3),
                                      uVar188));
        sVar3 = auVar191._4_2_;
        auVar203[10] = (0 < sVar3) * (sVar3 < 0x100) * auVar191[4] - (0xff < sVar3);
        sVar3 = auVar191._6_2_;
        cVar36 = (0 < sVar3) * (sVar3 < 0x100) * auVar191[6] - (0xff < sVar3);
        auVar203[0xb] = cVar36;
        sVar3 = auVar191._8_2_;
        auVar204[0xc] = (0 < sVar3) * (sVar3 < 0x100) * auVar191[8] - (0xff < sVar3);
        auVar204._0_12_ = auVar203;
        sVar3 = auVar191._10_2_;
        cVar37 = (0 < sVar3) * (sVar3 < 0x100) * auVar191[10] - (0xff < sVar3);
        auVar204[0xd] = cVar37;
        sVar3 = auVar191._12_2_;
        auVar206[0xe] = (0 < sVar3) * (sVar3 < 0x100) * auVar191[0xc] - (0xff < sVar3);
        auVar206._0_14_ = auVar204;
        sVar3 = auVar191._14_2_;
        cVar38 = (0 < sVar3) * (sVar3 < 0x100) * auVar191[0xe] - (0xff < sVar3);
        auVar206[0xf] = cVar38;
        auVar191 = *(undefined1 (*) [16])((long)pvVar142 + uVar162 + 0x20);
        auVar215 = _DAT_00102130 & auVar206;
        uVar202 = (ushort)bVar31;
        uVar208 = (ushort)((uint)uVar186 >> 0x18);
        uVar209 = (ushort)((uint6)uVar187 >> 0x28);
        uVar210 = (ushort)((ulong)uVar188 >> 0x38);
        uVar211 = (ushort)((unkuint10)auVar203._0_10_ >> 0x48);
        uVar212 = auVar203._10_2_ >> 8;
        uVar213 = auVar204._12_2_ >> 8;
        uVar214 = auVar206._14_2_ >> 8;
        uVar163 = auVar191._0_2_ >> 8;
        uVar172 = auVar191._2_2_ >> 8;
        uVar173 = auVar191._4_2_ >> 8;
        uVar174 = auVar191._6_2_ >> 8;
        uVar175 = auVar191._8_2_ >> 8;
        uVar176 = auVar191._10_2_ >> 8;
        uVar177 = auVar191._12_2_ >> 8;
        uVar178 = auVar191._14_2_ >> 8;
        bVar39 = (uVar172 != 0) * (uVar172 < 0x100) * auVar191[3] - (0xff < uVar172);
        cVar40 = (uVar174 != 0) * (uVar174 < 0x100) * auVar191[7] - (0xff < uVar174);
        uVar186 = CONCAT13(cVar40,CONCAT12((uVar173 != 0) * (uVar173 < 0x100) * auVar191[5] -
                                           (0xff < uVar173),
                                           CONCAT11(bVar39,(uVar163 != 0) * (uVar163 < 0x100) *
                                                           auVar191[1] - (0xff < uVar163))));
        cVar41 = (uVar176 != 0) * (uVar176 < 0x100) * auVar191[0xb] - (0xff < uVar176);
        uVar187 = CONCAT15(cVar41,CONCAT14((uVar175 != 0) * (uVar175 < 0x100) * auVar191[9] -
                                           (0xff < uVar175),uVar186));
        cVar42 = (uVar178 != 0) * (uVar178 < 0x100) * auVar191[0xf] - (0xff < uVar178);
        uVar188 = CONCAT17(cVar42,CONCAT16((uVar177 != 0) * (uVar177 < 0x100) * auVar191[0xd] -
                                           (0xff < uVar177),uVar187));
        cVar43 = (uVar194 != 0) * (uVar194 < 0x100) * auVar183[3] - (0xff < uVar194);
        auVar189._0_10_ =
             CONCAT19(cVar43,CONCAT18((uVar185 != 0) * (uVar185 < 0x100) * auVar183[1] -
                                      (0xff < uVar185),uVar188));
        auVar189[10] = (uVar195 != 0) * (uVar195 < 0x100) * auVar183[5] - (0xff < uVar195);
        cVar44 = (uVar196 != 0) * (uVar196 < 0x100) * auVar183[7] - (0xff < uVar196);
        auVar189[0xb] = cVar44;
        auVar190[0xc] = (uVar197 != 0) * (uVar197 < 0x100) * auVar183[9] - (0xff < uVar197);
        auVar190._0_12_ = auVar189;
        cVar45 = (uVar198 != 0) * (uVar198 < 0x100) * auVar183[0xb] - (0xff < uVar198);
        auVar190[0xd] = cVar45;
        auVar205[0xe] = (uVar199 != 0) * (uVar199 < 0x100) * auVar183[0xd] - (0xff < uVar199);
        auVar205._0_14_ = auVar190;
        cVar46 = (uVar200 != 0) * (uVar200 < 0x100) * auVar183[0xf] - (0xff < uVar200);
        auVar205[0xf] = cVar46;
        auVar191 = _DAT_00102130 & auVar184;
        uVar173 = (ushort)bVar144;
        uVar174 = (ushort)((uint)uVar179 >> 0x18);
        uVar175 = (ushort)((uint6)uVar180 >> 0x28);
        uVar176 = (ushort)((ulong)uVar143 >> 0x38);
        uVar177 = (ushort)((unkuint10)auVar181._0_10_ >> 0x48);
        uVar178 = auVar181._10_2_ >> 8;
        uVar185 = auVar182._12_2_ >> 8;
        uVar172 = auVar184._14_2_ >> 8;
        sVar3 = auVar191._0_2_;
        sVar4 = auVar191._2_2_;
        sVar5 = auVar191._4_2_;
        sVar6 = auVar191._6_2_;
        sVar7 = auVar191._8_2_;
        sVar8 = auVar191._10_2_;
        sVar9 = auVar191._12_2_;
        sVar10 = auVar191._14_2_;
        cVar47 = (0 < sVar10) * (sVar10 < 0x100) * auVar191[0xe] - (0xff < sVar10);
        sVar10 = auVar215._0_2_;
        bVar48 = (0 < sVar10) * (sVar10 < 0x100) * auVar215[0] - (0xff < sVar10);
        uVar163 = CONCAT11(bVar48,cVar47);
        sVar10 = auVar215._2_2_;
        cVar49 = (0 < sVar10) * (sVar10 < 0x100) * auVar215[2] - (0xff < sVar10);
        uVar118 = CONCAT12(cVar49,uVar163);
        sVar10 = auVar215._4_2_;
        bVar50 = (0 < sVar10) * (sVar10 < 0x100) * auVar215[4] - (0xff < sVar10);
        uVar149 = CONCAT13(bVar50,uVar118);
        sVar10 = auVar215._6_2_;
        cVar51 = (0 < sVar10) * (sVar10 < 0x100) * auVar215[6] - (0xff < sVar10);
        uVar127 = CONCAT14(cVar51,uVar149);
        sVar10 = auVar215._8_2_;
        bVar52 = (0 < sVar10) * (sVar10 < 0x100) * auVar215[8] - (0xff < sVar10);
        auVar135[5] = bVar52;
        auVar135._0_5_ = uVar127;
        sVar11 = auVar215._10_2_;
        sVar12 = auVar215._12_2_;
        sVar14 = auVar215._14_2_;
        cVar53 = (uVar172 != 0) * (uVar172 < 0x100) * cVar22 - (0xff < uVar172);
        bVar31 = (uVar202 != 0) * (uVar202 < 0x100) * bVar31 - (0xff < uVar202);
        uVar172 = CONCAT11(bVar31,cVar53);
        cVar32 = (uVar208 != 0) * (uVar208 < 0x100) * cVar32 - (0xff < uVar208);
        uVar119 = CONCAT12(cVar32,uVar172);
        bVar54 = (uVar209 != 0) * (uVar209 < 0x100) * cVar33 - (0xff < uVar209);
        uVar148 = CONCAT13(bVar54,uVar119);
        cVar22 = (uVar210 != 0) * (uVar210 < 0x100) * cVar34 - (0xff < uVar210);
        uVar128 = CONCAT14(cVar22,uVar148);
        bVar55 = (uVar211 != 0) * (uVar211 < 0x100) * cVar35 - (0xff < uVar211);
        auVar137[5] = bVar55;
        auVar137._0_5_ = uVar128;
        auVar183 = _DAT_00102130 & auVar205;
        auVar170 = _DAT_00102130 & auVar171;
        uVar194 = (ushort)bVar39;
        uVar195 = (ushort)((uint)uVar186 >> 0x18);
        uVar196 = (ushort)((uint6)uVar187 >> 0x28);
        uVar197 = (ushort)((ulong)uVar188 >> 0x38);
        uVar198 = (ushort)((unkuint10)auVar189._0_10_ >> 0x48);
        uVar199 = auVar189._10_2_ >> 8;
        uVar200 = auVar190._12_2_ >> 8;
        uVar202 = auVar205._14_2_ >> 8;
        auVar135._6_8_ = 0;
        auVar60[0xe] = cVar47;
        auVar60._0_14_ = auVar135 << 0x38;
        uVar136 = CONCAT26(auVar60._13_2_,
                           CONCAT15((0 < sVar9) * (sVar9 < 0x100) * auVar191[0xc] - (0xff < sVar9),
                                    uVar127));
        auVar129._4_8_ = 0;
        auVar129._0_4_ = uVar149;
        auVar71._12_3_ = (int3)((ulong)uVar136 >> 0x28);
        auVar71._0_12_ = auVar129 << 0x38;
        uVar130 = CONCAT44(auVar71._11_4_,
                           CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar191[10] - (0xff < sVar8),
                                    uVar118));
        auVar89._10_5_ = (int5)((ulong)uVar130 >> 0x18);
        auVar89._0_10_ = (unkuint10)uVar163 << 0x38;
        uVar143 = CONCAT62(auVar89._9_6_,
                           CONCAT11((0 < sVar7) * (sVar7 < 0x100) * auVar191[8] - (0xff < sVar7),
                                    cVar47));
        auVar96._7_8_ = 0;
        auVar96._0_7_ = (uint7)((ulong)uVar143 >> 8);
        Var97 = CONCAT81(SUB158(auVar96 << 0x40,7),
                         (0 < sVar6) * (sVar6 < 0x100) * auVar191[6] - (0xff < sVar6));
        auVar120._9_6_ = 0;
        auVar120._0_9_ = Var97;
        auVar98._1_10_ = SUB1510(auVar120 << 0x30,5);
        auVar98[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar191[4] - (0xff < sVar5);
        auVar121._11_4_ = 0;
        auVar121._0_11_ = auVar98;
        auVar99._1_12_ = SUB1512(auVar121 << 0x20,3);
        auVar99[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar191[2] - (0xff < sVar4);
        auVar93[1] = 0;
        auVar93[0] = (0 < sVar3) * (sVar3 < 0x100) * auVar191[0] - (0xff < sVar3);
        auVar93._2_13_ = auVar99;
        sVar3 = auVar170._0_2_;
        sVar4 = auVar170._2_2_;
        sVar5 = auVar170._4_2_;
        sVar6 = auVar170._6_2_;
        sVar7 = auVar170._8_2_;
        sVar8 = auVar170._10_2_;
        sVar9 = auVar170._12_2_;
        sVar10 = auVar170._14_2_;
        cVar33 = (0 < sVar10) * (sVar10 < 0x100) * auVar170[0xe] - (0xff < sVar10);
        sVar10 = auVar183._0_2_;
        bVar56 = (0 < sVar10) * (sVar10 < 0x100) * auVar183[0] - (0xff < sVar10);
        uVar163 = CONCAT11(bVar56,cVar33);
        sVar10 = auVar183._2_2_;
        cVar34 = (0 < sVar10) * (sVar10 < 0x100) * auVar183[2] - (0xff < sVar10);
        uVar118 = CONCAT12(cVar34,uVar163);
        sVar10 = auVar183._4_2_;
        cVar35 = (0 < sVar10) * (sVar10 < 0x100) * auVar183[4] - (0xff < sVar10);
        uVar147 = CONCAT13(cVar35,uVar118);
        sVar10 = auVar183._6_2_;
        cVar57 = (0 < sVar10) * (sVar10 < 0x100) * auVar183[6] - (0xff < sVar10);
        uVar127 = CONCAT14(cVar57,uVar147);
        sVar10 = auVar183._8_2_;
        cVar58 = (0 < sVar10) * (sVar10 < 0x100) * auVar183[8] - (0xff < sVar10);
        auVar138[5] = cVar58;
        auVar138._0_5_ = uVar127;
        sVar10 = auVar183._10_2_;
        sVar13 = auVar183._12_2_;
        sVar15 = auVar183._14_2_;
        auVar137._6_8_ = 0;
        auVar61[0xe] = cVar53;
        auVar61._0_14_ = auVar137 << 0x38;
        auVar131._4_8_ = 0;
        auVar131._0_4_ = uVar148;
        auVar72._12_3_ =
             (int3)(CONCAT26(auVar61._13_2_,
                             CONCAT15((uVar185 != 0) * (uVar185 < 0x100) * cVar21 - (0xff < uVar185)
                                      ,uVar128)) >> 0x28);
        auVar72._0_12_ = auVar131 << 0x38;
        uVar149 = auVar72._11_4_;
        uVar132 = CONCAT44(uVar149,CONCAT13((uVar178 != 0) * (uVar178 < 0x100) * cVar20 -
                                            (0xff < uVar178),uVar119));
        auVar90._10_5_ = (int5)((ulong)uVar132 >> 0x18);
        auVar90._0_10_ = (unkuint10)uVar172 << 0x38;
        uVar188 = CONCAT62(auVar90._9_6_,
                           CONCAT11((uVar177 != 0) * (uVar177 < 0x100) * cVar19 - (0xff < uVar177),
                                    cVar53));
        auVar100._7_8_ = 0;
        auVar100._0_7_ = (uint7)((ulong)uVar188 >> 8);
        Var101 = CONCAT81(SUB158(auVar100 << 0x40,7),
                          (uVar176 != 0) * (uVar176 < 0x100) * cVar18 - (0xff < uVar176));
        auVar122._9_6_ = 0;
        auVar122._0_9_ = Var101;
        auVar102._1_10_ = SUB1510(auVar122 << 0x30,5);
        auVar102[0] = (uVar175 != 0) * (uVar175 < 0x100) * cVar17 - (0xff < uVar175);
        auVar123._11_4_ = 0;
        auVar123._0_11_ = auVar102;
        auVar103._1_12_ = SUB1512(auVar123 << 0x20,3);
        auVar103[0] = (uVar174 != 0) * (uVar174 < 0x100) * cVar16 - (0xff < uVar174);
        auVar94[1] = 0;
        auVar94[0] = (uVar173 != 0) * (uVar173 < 0x100) * bVar144 - (0xff < uVar173);
        auVar94._2_13_ = auVar103;
        auVar222._2_2_ = 0;
        auVar222._0_2_ = (ushort)((ulong)uVar143 >> 8);
        auVar222._4_2_ = (short)((ulong)uVar130 >> 0x18);
        auVar222._6_2_ = 0;
        auVar222._8_2_ = (short)((ulong)uVar136 >> 0x28);
        auVar222._10_2_ = 0;
        auVar222[0xc] = cVar47;
        auVar222._13_3_ = 0;
        uVar172 = (ushort)bVar23;
        uVar173 = (ushort)((uint)uVar164 >> 0x18);
        uVar174 = (ushort)((uint6)uVar165 >> 0x28);
        uVar175 = (ushort)((ulong)uVar167 >> 0x38);
        uVar176 = (ushort)((unkuint10)auVar168._0_10_ >> 0x48);
        uVar177 = auVar168._10_2_ >> 8;
        uVar178 = auVar169._12_2_ >> 8;
        uVar185 = auVar171._14_2_ >> 8;
        auVar138._6_8_ = 0;
        auVar62[0xe] = cVar33;
        auVar62._0_14_ = auVar138 << 0x38;
        auVar133._4_8_ = 0;
        auVar133._0_4_ = uVar147;
        auVar73._12_3_ =
             (int3)(CONCAT26(auVar62._13_2_,
                             CONCAT15((0 < sVar9) * (sVar9 < 0x100) * auVar170[0xc] - (0xff < sVar9)
                                      ,uVar127)) >> 0x28);
        auVar73._0_12_ = auVar133 << 0x38;
        auVar91._10_5_ =
             (int5)(CONCAT44(auVar73._11_4_,
                             CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar170[10] - (0xff < sVar8),
                                      uVar118)) >> 0x18);
        auVar91._0_10_ = (unkuint10)uVar163 << 0x38;
        auVar104._7_8_ = 0;
        auVar104._0_7_ =
             (uint7)(CONCAT62(auVar91._9_6_,
                              CONCAT11((0 < sVar7) * (sVar7 < 0x100) * auVar170[8] - (0xff < sVar7),
                                       cVar33)) >> 8);
        auVar124._1_8_ = SUB158(auVar104 << 0x40,7);
        auVar124[0] = (0 < sVar6) * (sVar6 < 0x100) * auVar170[6] - (0xff < sVar6);
        auVar124._9_6_ = 0;
        auVar125._1_10_ = SUB1510(auVar124 << 0x30,5);
        auVar125[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar170[4] - (0xff < sVar5);
        auVar125._11_4_ = 0;
        auVar220._3_12_ = SUB1512(auVar125 << 0x20,3);
        auVar220[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar170[2] - (0xff < sVar4);
        auVar220[1] = 0;
        auVar220[0] = (0 < sVar3) * (sVar3 < 0x100) * auVar170[0] - (0xff < sVar3);
        auVar220[0xf] = 0;
        cVar17 = (uVar185 != 0) * (uVar185 < 0x100) * cVar30 - (0xff < uVar185);
        bVar144 = (uVar194 != 0) * (uVar194 < 0x100) * bVar39 - (0xff < uVar194);
        uVar163 = CONCAT11(bVar144,cVar17);
        cVar18 = (uVar195 != 0) * (uVar195 < 0x100) * cVar40 - (0xff < uVar195);
        uVar118 = CONCAT12(cVar18,uVar163);
        bVar39 = (uVar196 != 0) * (uVar196 < 0x100) * cVar41 - (0xff < uVar196);
        uVar148 = CONCAT13(bVar39,uVar118);
        cVar19 = (uVar197 != 0) * (uVar197 < 0x100) * cVar42 - (0xff < uVar197);
        uVar127 = CONCAT14(cVar19,uVar148);
        bVar59 = (uVar198 != 0) * (uVar198 < 0x100) * cVar43 - (0xff < uVar198);
        auVar139[5] = bVar59;
        auVar139._0_5_ = uVar127;
        auVar191 = psllw(auVar220,8);
        auVar63._10_2_ = 0;
        auVar63._0_10_ = auVar94._0_10_;
        auVar63._12_2_ = (short)Var101;
        uVar140 = CONCAT42(auVar63._10_4_,auVar102._0_2_);
        auVar105._6_8_ = 0;
        auVar105._0_6_ = uVar140;
        auVar75._4_2_ = auVar103._0_2_;
        auVar75._0_4_ = auVar94._0_4_;
        auVar75._6_8_ = SUB148(auVar105 << 0x40,6);
        auVar139._6_8_ = 0;
        auVar64[0xe] = cVar17;
        auVar64._0_14_ = auVar139 << 0x38;
        auVar134._4_8_ = 0;
        auVar134._0_4_ = uVar148;
        auVar74._12_3_ =
             (int3)(CONCAT26(auVar64._13_2_,
                             CONCAT15((uVar178 != 0) * (uVar178 < 0x100) * cVar29 - (0xff < uVar178)
                                      ,uVar127)) >> 0x28);
        auVar74._0_12_ = auVar134 << 0x38;
        uVar148 = auVar74._11_4_;
        uVar130 = CONCAT44(uVar148,CONCAT13((uVar177 != 0) * (uVar177 < 0x100) * cVar28 -
                                            (0xff < uVar177),uVar118));
        auVar92._10_5_ = (int5)((ulong)uVar130 >> 0x18);
        auVar92._0_10_ = (unkuint10)uVar163 << 0x38;
        uVar143 = CONCAT62(auVar92._9_6_,
                           CONCAT11((uVar176 != 0) * (uVar176 < 0x100) * cVar27 - (0xff < uVar176),
                                    cVar17));
        auVar106._7_8_ = 0;
        auVar106._0_7_ = (uint7)((ulong)uVar143 >> 8);
        Var101 = CONCAT81(SUB158(auVar106 << 0x40,7),
                          (uVar175 != 0) * (uVar175 < 0x100) * cVar26 - (0xff < uVar175));
        auVar126._9_6_ = 0;
        auVar126._0_9_ = Var101;
        auVar107._1_10_ = SUB1510(auVar126 << 0x30,5);
        auVar107[0] = (uVar174 != 0) * (uVar174 < 0x100) * cVar25 - (0xff < uVar174);
        auVar108._11_4_ = 0;
        auVar108._0_11_ = auVar107;
        auVar109._1_12_ = SUB1512(auVar108 << 0x20,3);
        auVar109[0] = (uVar173 != 0) * (uVar173 < 0x100) * cVar24 - (0xff < uVar173);
        auVar95[1] = 0;
        auVar95[0] = (uVar172 != 0) * (uVar172 < 0x100) * bVar23 - (0xff < uVar172);
        auVar95._2_13_ = auVar109;
        auVar65._10_2_ = 0;
        auVar65._0_10_ = auVar191._0_10_;
        auVar65._12_2_ = auVar191._6_2_;
        auVar69._8_2_ = auVar191._4_2_;
        auVar69._0_8_ = auVar191._0_8_;
        auVar69._10_4_ = auVar65._10_4_;
        auVar110._6_8_ = 0;
        auVar110._0_6_ = auVar69._8_6_;
        auVar76._4_2_ = auVar191._2_2_;
        auVar76._0_4_ = auVar191._0_4_;
        auVar76._6_8_ = SUB148(auVar110 << 0x40,6);
        auVar223._0_4_ = auVar191._0_4_ & 0xffff;
        auVar223._4_10_ = auVar76._4_10_;
        auVar223._14_2_ = 0;
        auVar221._2_2_ = 0;
        auVar221._0_2_ = auVar191._8_2_;
        auVar221._4_2_ = auVar191._10_2_;
        auVar221._6_2_ = 0;
        auVar221._8_2_ = auVar191._12_2_;
        auVar221._10_2_ = 0;
        auVar221._12_2_ = auVar191._14_2_;
        auVar221._14_2_ = 0;
        auVar218._0_4_ = auVar94._0_4_ << 0x10;
        auVar218._4_4_ = auVar75._4_4_ << 0x10;
        auVar218._8_4_ = (int)uVar140 << 0x10;
        auVar218._12_4_ = auVar63._10_4_ & 0xffff0000;
        auVar191._2_4_ = (uint)(ushort)((ulong)uVar132 >> 0x18) << 0x10;
        auVar191._0_2_ = (short)((ulong)uVar188 >> 8);
        auVar191._6_4_ = (uVar149 >> 8) << 0x10;
        auVar191._10_4_ = (uVar149 >> 0x18) << 0x10;
        auVar191._14_2_ = 0;
        uVar149 = CONCAT13(0,CONCAT12(cVar18,(ushort)bVar144));
        auVar192._0_4_ = (uint)(ushort)((ulong)uVar143 >> 8) << 0x18;
        auVar192._4_4_ = (uint)(ushort)((ulong)uVar130 >> 0x18) << 0x18;
        auVar192._8_4_ = (uVar148 >> 8) << 0x18;
        auVar192._12_4_ = uVar148 & 0xff000000;
        uVar147 = CONCAT13(0,CONCAT12(cVar49,(ushort)bVar48));
        auVar66._10_2_ = 0;
        auVar66._0_10_ = auVar95._0_10_;
        auVar66._12_2_ = (short)Var101;
        uVar140 = CONCAT42(auVar66._10_4_,auVar107._0_2_);
        auVar111._6_8_ = 0;
        auVar111._0_6_ = uVar140;
        auVar77._4_2_ = auVar109._0_2_;
        auVar77._0_4_ = auVar95._0_4_;
        auVar77._6_8_ = SUB148(auVar111 << 0x40,6);
        auVar67._10_2_ = 0;
        auVar67._0_10_ = auVar93._0_10_;
        auVar67._12_2_ = (short)Var97;
        auVar112._2_4_ = auVar67._10_4_;
        auVar112._0_2_ = auVar98._0_2_;
        auVar112._6_8_ = 0;
        auVar78._4_2_ = auVar99._0_2_;
        auVar78._0_4_ = auVar93._0_4_;
        auVar78._6_8_ = SUB148(auVar112 << 0x40,6);
        auVar225._0_4_ = auVar93._0_4_ & 0xffff;
        auVar225._4_10_ = auVar78._4_10_;
        auVar225._14_2_ = 0;
        auVar224._0_4_ = auVar95._0_4_ << 0x18;
        auVar224._4_4_ = auVar77._4_4_ << 0x18;
        auVar224._8_4_ = (int)uVar140 << 0x18;
        auVar224._12_4_ = (auVar66._10_4_ >> 0x10) << 0x18;
        local_178 = auVar192 | auVar222 | auVar191 << 0x10 | auVar221;
        uVar148 = CONCAT13(0,CONCAT12(cVar32,(ushort)bVar31));
        auVar207[1] = 0;
        auVar207[0] = bVar56;
        auVar207[2] = cVar34;
        auVar207[3] = 0;
        auVar207[4] = cVar35;
        auVar207[5] = 0;
        auVar207[6] = cVar57;
        auVar207[7] = 0;
        auVar207[8] = cVar58;
        auVar207[9] = 0;
        auVar207[10] = (0 < sVar10) * (sVar10 < 0x100) * auVar183[10] - (0xff < sVar10);
        auVar207[0xb] = 0;
        auVar207[0xc] = (0 < sVar13) * (sVar13 < 0x100) * auVar183[0xc] - (0xff < sVar13);
        auVar207[0xd] = 0;
        auVar207[0xe] = (0 < sVar15) * (sVar15 < 0x100) * auVar183[0xe] - (0xff < sVar15);
        auVar207[0xf] = 0;
        auVar79[0xc] = cVar19;
        auVar79._0_12_ = ZEXT112(bVar59) << 0x40;
        auVar80._10_3_ = auVar79._10_3_;
        auVar80._0_10_ = (unkuint10)bVar39 << 0x40;
        auVar113._5_8_ = 0;
        auVar113._0_5_ = auVar80._8_5_;
        auVar81[4] = cVar18;
        auVar81._0_4_ = uVar149;
        auVar81[5] = 0;
        auVar81._6_7_ = SUB137(auVar113 << 0x40,6);
        auVar82[0xc] = cVar51;
        auVar82._0_12_ = ZEXT112(bVar52) << 0x40;
        auVar83._10_3_ = auVar82._10_3_;
        auVar83._0_10_ = (unkuint10)bVar50 << 0x40;
        auVar114._5_8_ = 0;
        auVar114._0_5_ = auVar83._8_5_;
        auVar84[4] = cVar49;
        auVar84._0_4_ = uVar147;
        auVar84[5] = 0;
        auVar84._6_7_ = SUB137(auVar114 << 0x40,6);
        auVar216._0_4_ = uVar147 & 0xffff;
        auVar216._4_9_ = auVar84._4_9_;
        auVar216._13_3_ = 0;
        auVar193._0_4_ = uVar149 << 0x18;
        auVar193._4_4_ = auVar81._4_4_ << 0x18;
        auVar193._8_4_ = auVar80._8_4_ << 0x18;
        auVar193._12_4_ = (uint)(uint3)(auVar79._10_3_ >> 0x10) << 0x18;
        auVar191 = psllw(auVar207,8);
        local_188 = auVar218 | auVar223 | auVar224 | auVar225;
        auVar85[0xc] = cVar22;
        auVar85._0_12_ = ZEXT112(bVar55) << 0x40;
        auVar86._10_3_ = auVar85._10_3_;
        auVar86._0_10_ = (unkuint10)bVar54 << 0x40;
        auVar115._5_8_ = 0;
        auVar115._0_5_ = auVar86._8_5_;
        auVar87[4] = cVar32;
        auVar87._0_4_ = uVar148;
        auVar87[5] = 0;
        auVar87._6_7_ = SUB137(auVar115 << 0x40,6);
        auVar217._0_4_ = uVar148 << 0x10;
        auVar217._4_4_ = auVar87._4_4_ << 0x10;
        auVar217._8_4_ = auVar86._8_4_ << 0x10;
        auVar217._12_4_ = (uint)(uint3)(auVar85._10_3_ >> 0x10) << 0x10;
        auVar68._10_2_ = 0;
        auVar68._0_10_ = auVar191._0_10_;
        auVar68._12_2_ = auVar191._6_2_;
        auVar70._8_2_ = auVar191._4_2_;
        auVar70._0_8_ = auVar191._0_8_;
        auVar70._10_4_ = auVar68._10_4_;
        auVar116._6_8_ = 0;
        auVar116._0_6_ = auVar70._8_6_;
        auVar88._4_2_ = auVar191._2_2_;
        auVar88._0_4_ = auVar191._0_4_;
        auVar88._6_8_ = SUB148(auVar116 << 0x40,6);
        auVar219._0_4_ = auVar191._0_4_ & 0xffff;
        auVar219._4_10_ = auVar88._4_10_;
        auVar219._14_2_ = 0;
        auVar201._1_3_ = 0;
        auVar201[0] = bVar52;
        auVar201[4] = (0 < sVar11) * (sVar11 < 0x100) * auVar215[10] - (0xff < sVar11);
        auVar201._5_3_ = 0;
        auVar201[8] = (0 < sVar12) * (sVar12 < 0x100) * auVar215[0xc] - (0xff < sVar12);
        auVar201._9_3_ = 0;
        auVar201[0xc] = (0 < sVar14) * (sVar14 < 0x100) * auVar215[0xe] - (0xff < sVar14);
        auVar201._13_3_ = 0;
        auVar170._1_4_ =
             (uint)(byte)((uVar199 != 0) * (uVar199 < 0x100) * cVar44 - (0xff < uVar199)) << 0x18;
        auVar170[0] = bVar59;
        auVar170._5_4_ =
             (uint)(byte)((uVar200 != 0) * (uVar200 < 0x100) * cVar45 - (0xff < uVar200)) << 0x18;
        auVar170._9_4_ =
             (uint)(byte)((uVar202 != 0) * (uVar202 < 0x100) * cVar46 - (0xff < uVar202)) << 0x18;
        auVar170._13_3_ = 0;
        auVar183._0_4_ = (uint)bVar55 << 0x10;
        auVar183._4_4_ =
             (uint)(byte)((uVar212 != 0) * (uVar212 < 0x100) * cVar36 - (0xff < uVar212)) << 0x10;
        auVar183._8_4_ =
             (uint)(byte)((uVar213 != 0) * (uVar213 < 0x100) * cVar37 - (0xff < uVar213)) << 0x10;
        auVar183._12_4_ =
             (uint)(byte)((uVar214 != 0) * (uVar214 < 0x100) * cVar38 - (0xff < uVar214)) << 0x10;
        auVar215._2_2_ = 0;
        auVar215._0_2_ = auVar191._8_2_;
        auVar215._4_2_ = auVar191._10_2_;
        auVar215._6_2_ = 0;
        auVar215._8_2_ = auVar191._12_2_;
        auVar215._10_2_ = 0;
        auVar215._12_2_ = auVar191._14_2_;
        auVar215._14_2_ = 0;
        local_168 = auVar193 | auVar216 | auVar217 | auVar219;
        local_158 = auVar170 << 0x18 | auVar201 | auVar183 | auVar215;
        uVar149 = uVar157;
        uVar148 = uVar158;
        uVar147 = uVar159;
        uVar154 = uVar145;
        do {
          uVar155 = uVar154;
          uVar153 = uVar148;
          uVar154 = uVar149;
          if (uVar152 < 0x10) {
            uVar146 = uVar152 & 0xffffffff;
            uVar149 = (uVar155 ^ uVar154) & uVar153 ^ uVar155;
          }
          else if (uVar152 < 0x20) {
            uVar146 = (ulong)((int)uVar152 * 5 + 1U & 0xf);
            uVar149 = (uVar154 ^ uVar153) & uVar155 ^ uVar154;
          }
          else if (uVar152 < 0x30) {
            uVar149 = uVar155 ^ uVar154 ^ uVar153;
            uVar146 = (ulong)((int)uVar152 * 3 + 5U & 0xf);
          }
          else {
            uVar146 = (ulong)(uVar156 & 0xf);
            uVar149 = (~uVar155 | uVar153) ^ uVar154;
          }
          uVar156 = uVar156 + 7;
          puVar1 = &DAT_00102020 + uVar152;
          uVar147 = uVar149 + local_148[uVar152] + *(int *)(local_188 + uVar146 * 4) + uVar147;
          uVar152 = uVar152 + 1;
          bVar144 = (byte)*puVar1 & 0x1f;
          uVar148 = (uVar147 << bVar144 | uVar147 >> 0x20 - bVar144) + uVar153;
          uVar149 = uVar153;
          uVar147 = uVar155;
        } while (uVar156 != 0x1c0);
        uVar162 = uVar162 + 0x40;
        uVar159 = uVar159 + uVar155;
        uVar158 = uVar158 + uVar148;
        uVar157 = uVar157 + uVar153;
        uVar145 = uVar145 + uVar154;
      } while (uVar162 < __size);
      free(pvVar142);
      pvVar142 = malloc(0x21);
      if (pvVar142 != (void *)0x0) {
        auVar117._4_8_ = local_188._8_8_;
        auVar117._0_4_ = uVar158;
        local_188._0_12_ = auVar117 << 0x20;
        lVar151 = 0;
        local_188._12_4_ = uVar145;
        local_188._0_4_ = uVar159;
        local_188._8_4_ = uVar157;
        do {
          uVar162 = lVar151 * 8;
          iVar160 = 0;
          uVar145 = *(uint *)(local_188 + lVar151 * 4);
          do {
            bVar144 = (byte)iVar160;
            lVar2 = (long)pvVar142 + uVar162;
            uVar152 = 0x21;
            if (0x20 < uVar162) {
              uVar152 = uVar162;
            }
            iVar160 = iVar160 + 8;
            lVar150 = uVar152 - uVar162;
            uVar162 = uVar162 + 2;
            __sprintf_chk(lVar2,2,lVar150,&DAT_00102000,uVar145 >> (bVar144 & 0x1f) & 0xff);
          } while (iVar160 != 0x20);
          lVar151 = lVar151 + 1;
        } while (lVar151 != 4);
        *(undefined1 *)((long)pvVar142 + 0x20) = 0;
        uVar164 = 4;
        uVar143 = 0x20;
        goto LAB_001016f3;
      }
    }
  }
  uVar164 = 0;
  pvVar142 = (void *)0x0;
  uVar143 = 0;
LAB_001016f3:
  *param_1 = uVar164;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(void **)(param_1 + 6) = pvVar142;
  *(undefined8 *)(param_1 + 8) = uVar143;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
