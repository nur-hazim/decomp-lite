\*
void FUN_001010f9(long param_1, int param_2)
{
  /* AVX register buffers (32 bytes each) */
  undefined1 auVar1[32], auVar2[32], auVar11[32], auVar12[32], auVar13[32], auVar14[32], auVar15[32], auVar16[32], auVar17[32], auVar18[32], auVar19[32], auVar20[32], auVar21[32], auVar22[32], auVar23[32], auVar24[32], auVar25[32], auVar26[32], auVar27[32], auVar28[32], auVar29[32], auVar30[32], auVar31[32], auVar32[32], auVar33[32], auVar34[32], auVar35[32], auVar36[32], auVar37[32], auVar38[32], auVar39[32], auVar40[32], auVar41[32], auVar42[32], auVar43[32], auVar44[32], auVar45[32];
  /* Pointers to AVX data blocks */
  undefined1 (*pauVar3)[32], (*pauVar4)[32], (*pauVar5)[32], (*pauVar6)[32], (*pauVar7)[32], (*pauVar8)[32], (*pauVar9)[32], (*pauVar10)[32];
  int local_18, local_14, local_10, local_c;

  /* Check if operation mode is 6 */
  if (param_2 == 6) {
    /* Outer loop: Process data in 64-unit strides */
    for (local_18 = 0; local_18 < 0x40; local_18 += 0x40) {
      /* Inner loop: Process 8-unit blocks */
      for (local_14 = 0; local_14 < 8; local_14 += 8) {
        /* Calculate base addresses for 8 consecutive AVX vectors from param_1 */
        pauVar3 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18) * 4);
        pauVar5 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 8) * 4);
        pauVar4 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x10) * 4);
        pauVar6 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x18) * 4);
        pauVar7 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x20) * 4);
        pauVar8 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x28) * 4);
        pauVar9 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x30) * 4);
        pauVar10 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x38) * 4);

        /* Load data from pointers into local buffers */
        auVar1 = *pauVar4;
        auVar2 = *pauVar7;
        auVar12 = *pauVar8;
        auVar16 = *pauVar9;
        auVar20 = *pauVar10;

        /* Perform a series of AVX permutations, subtractions, and add-sub operations */
        auVar18 = vpermilps_avx(*pauVar3, 0xa0);
        auVar14 = vaddsubps_avx(auVar18, vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar3, 0xf5)));
        auVar26 = vpermilps_avx(*pauVar5, 0xa0);
        auVar18 = vaddsubps_avx(auVar26, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*pauVar5, 0xf5)));
        auVar26 = vpermilps_avx(auVar1, 0xa0);
        auVar1 = vaddsubps_avx(auVar26, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));
        auVar30 = vpermilps_avx(*pauVar6, 0xa0);
        auVar26 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*pauVar6, 0xf5)));
        auVar30 = vpermilps_avx(auVar2, 0xa0);
        auVar2 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));
        auVar30 = vpermilps_avx(auVar12, 0xa0);
        auVar12 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar12, 0xf5)));
        auVar30 = vpermilps_avx(auVar16, 0xa0);
        auVar16 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar16, 0xf5)));
        auVar30 = vpermilps_avx(auVar20, 0xa0);
        auVar20 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar20, 0xf5)));

        /* Horizontal additions and blending for auVar11 */
        auVar30 = vpermilps_avx(auVar14, 0x44);
        auVar36 = vpermilps_avx(auVar14, 0xee);
        auVar11 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._0_4_ + auVar30._0_4_, ._4_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._4_4_ + auVar30._4_4_, ._8_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._8_4_ + auVar30._8_4_, ._12_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._12_4_ + auVar30._12_4_, ._16_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._16_4_ + auVar30._16_4_, ._20_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._20_4_ + auVar30._20_4_, ._24_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._24_4_ + auVar30._24_4_, ._28_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._28_4_ + auVar30._28_4_ };
        
        /* Horizontal additions and blending for auVar15 */
        auVar30 = vpermilps_avx(auVar18, 0x44);
        auVar18 = vpermilps_avx(auVar18, 0xee);
        auVar15 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._0_4_ + auVar30._0_4_, ._4_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._4_4_ + auVar30._4_4_, ._8_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._8_4_ + auVar30._8_4_, ._12_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._12_4_ + auVar30._12_4_, ._16_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._16_4_ + auVar30._16_4_, ._20_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._20_4_ + auVar30._20_4_, ._24_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._24_4_ + auVar30._24_4_, ._28_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._28_4_ + auVar30._28_4_ };

        /* Horizontal additions and blending for auVar19 */
        auVar14 = vpermilps_avx(auVar1, 0x44);
        auVar18 = vpermilps_avx(auVar1, 0xee);
        auVar19 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._0_4_ + auVar14._0_4_, ._4_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._4_4_ + auVar14._4_4_, ._8_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._8_4_ + auVar14._8_4_, ._12_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._12_4_ + auVar14._12_4_, ._16_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._16_4_ + auVar14._16_4_, ._20_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._20_4_ + auVar14._20_4_, ._24_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._24_4_ + auVar14._24_4_, ._28_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._28_4_ + auVar14._28_4_ };

        /* Horizontal additions and blending for auVar21 */
        auVar14 = vpermilps_avx(auVar26, 0x44);
        auVar18 = vpermilps_avx(auVar26, 0xee);
        auVar21 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._0_4_ + auVar14._0_4_, ._4_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._4_4_ + auVar14._4_4_, ._8_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._8_4_ + auVar14._8_4_, ._12_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._12_4_ + auVar14._12_4_, ._16_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._16_4_ + auVar14._16_4_, ._20_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._20_4_ + auVar14._20_4_, ._24_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._24_4_ + auVar14._24_4_, ._28_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._28_4_ + auVar14._28_4_ };

        /* Horizontal additions and blending for auVar23 */
        auVar14 = vpermilps_avx(auVar2, 0x44);
        auVar2 = vpermilps_avx(auVar2, 0xee);
        auVar23 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._0_4_ + auVar14._0_4_, ._4_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._4_4_ + auVar14._4_4_, ._8_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._8_4_ + auVar14._8_4_, ._12_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._12_4_ + auVar14._12_4_, ._16_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._16_4_ + auVar14._16_4_, ._20_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._20_4_ + auVar14._20_4_, ._24_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._24_4_ + auVar14._24_4_, ._28_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._28_4_ + auVar14._28_4_ };

        /* Horizontal additions and blending for auVar27 */
        auVar2 = vpermilps_avx(auVar12, 0x44);
        auVar12 = vpermilps_avx(auVar12, 0xee);
        auVar27 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._0_4_ + auVar2._0_4_, ._4_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._4_4_ + auVar2._4_4_, ._8_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._8_4_ + auVar2._8_4_, ._12_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._12_4_ + auVar2._12_4_, ._16_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._16_4_ + auVar2._16_4_, ._20_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._20_4_ + auVar2._20_4_, ._24_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._24_4_ + auVar2._24_4_, ._28_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._28_4_ + auVar2._28_4_ };

        /* Horizontal additions and blending for auVar31 */
        auVar2 = vpermilps_avx(auVar16, 0x44);
        auVar12 = vpermilps_avx(auVar16, 0xee);
        auVar31 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._0_4_ + auVar2._0_4_, ._4_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._4_4_ + auVar2._4_4_, ._8_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._8_4_ + auVar2._8_4_, ._12_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._12_4_ + auVar2._12_4_, ._16_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._16_4_ + auVar2._16_4_, ._20_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._20_4_ + auVar2._20_4_, ._24_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._24_4_ + auVar2._24_4_, ._28_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._28_4_ + auVar2._28_4_ };

        /* Horizontal additions and blending for auVar33 */
        auVar2 = vpermilps_avx(auVar20, 0x44);
        auVar12 = vpermilps_avx(auVar20, 0xee);
        auVar33 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._0_4_ + auVar2._0_4_, ._4_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._4_4_ + auVar2._4_4_, ._8_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._8_4_ + auVar2._8_4_, ._12_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._12_4_ + auVar2._12_4_, ._16_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._16_4_ + auVar2._16_4_, ._20_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._20_4_ + auVar2._20_4_, ._24_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._24_4_ + auVar2._24_4_, ._28_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._28_4_ + auVar2._28_4_ };

        /* Final reduction/summation phase using vperm2f128_avx */
        auVar1 = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar11);
        auVar2 = vperm2f128_avx(auVar11, auVar11, 0);
        auVar12 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._20_4_ + auVar2._20_4_, ._24_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._24_4_ + auVar2._24_4_, ._28_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._28_4_ + auVar2._28_4_ };
        
        auVar1 = vsubps_avx(ZEXT1232(ZEXT812(0)), auVar15);
        auVar2 = vperm2f128_avx(auVar15, auVar15, 0);
        auVar16 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._20_4_ + auVar2._20_4_, ._24_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._24_4_ + auVar2._24_4_, ._28_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._28_4_ + auVar2._28_4_ };

        auVar1 = vsubps_avx(ZEXT832(0), auVar19);
        auVar2 = vperm2f128_avx(auVar19, auVar19, 0);
        auVar20 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._20_4_ + auVar2._20_4_, ._24_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._24_4_ + auVar2._24_4_, ._28_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._28_4_ + auVar2._28_4_ };

        auVar1 = vsubps_avx(ZEXT832(0), auVar21);
        auVar2 = vperm2f128_avx(auVar21, auVar21, 0);
        auVar22 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._0_4_ + auVar2._0_4*\ 
 

void FUN_001010f9(long param_1, int param_2)
{
  undefined1 auVar1[32], auVar2[32], auVar11[32], auVar12[32], auVar13[32], auVar14[32], auVar15[32], auVar16[32], auVar17[32], auVar18[32], auVar19[32], auVar20[32], auVar21[32], auVar22[32], auVar23[32], auVar24[32], auVar25[32], auVar26[32], auVar27[32], auVar28[32], auVar29[32], auVar30[32], auVar31[32], auVar32[32], auVar33[32], auVar34[32], auVar35[32], auVar36[32], auVar37[32], auVar38[32], auVar39[32], auVar40[32], auVar41[32], auVar42[32], auVar43[32], auVar44[32], auVar45[32];
  undefined1 (*pauVar3)[32], (*pauVar4)[32], (*pauVar5)[32], (*pauVar6)[32], (*pauVar7)[32], (*pauVar8)[32], (*pauVar9)[32], (*pauVar10)[32];
  int local_18, local_14, local_10, local_c;

  if (param_2 == 6) {
    for (local_18 = 0; local_18 < 0x40; local_18 += 0x40) {
      for (local_14 = 0; local_14 < 8; local_14 += 8) {
        pauVar3 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18) * 4);
        pauVar5 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 8) * 4);
        pauVar4 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x10) * 4);
        pauVar6 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x18) * 4);
        pauVar7 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x20) * 4);
        pauVar8 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x28) * 4);
        pauVar9 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x30) * 4);
        pauVar10 = (undefined1 (*)[32])(param_1 + ((long)local_14 + (long)local_18 + 0x38) * 4);

        auVar1 = *pauVar4;
        auVar2 = *pauVar7;
        auVar12 = *pauVar8;
        auVar16 = *pauVar9;
        auVar20 = *pauVar10;

        auVar18 = vpermilps_avx(*pauVar3, 0xa0);
        auVar14 = vaddsubps_avx(auVar18, vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar3, 0xf5)));
        auVar26 = vpermilps_avx(*pauVar5, 0xa0);
        auVar18 = vaddsubps_avx(auVar26, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*pauVar5, 0xf5)));
        auVar26 = vpermilps_avx(auVar1, 0xa0);
        auVar1 = vaddsubps_avx(auVar26, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));
        auVar30 = vpermilps_avx(*pauVar6, 0xa0);
        auVar26 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*pauVar6, 0xf5)));
        auVar30 = vpermilps_avx(auVar2, 0xa0);
        auVar2 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));
        auVar30 = vpermilps_avx(auVar12, 0xa0);
        auVar12 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar12, 0xf5)));
        auVar30 = vpermilps_avx(auVar16, 0xa0);
        auVar16 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar16, 0xf5)));
        auVar30 = vpermilps_avx(auVar20, 0xa0);
        auVar20 = vaddsubps_avx(auVar30, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar20, 0xf5)));

        auVar30 = vpermilps_avx(auVar14, 0x44);
        auVar36 = vpermilps_avx(auVar14, 0xee);
        auVar11 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._0_4_ + auVar30._0_4_, ._4_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._4_4_ + auVar30._4_4_, ._8_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._8_4_ + auVar30._8_4_, ._12_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._12_4_ + auVar30._12_4_, ._16_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._16_4_ + auVar30._16_4_, ._20_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._20_4_ + auVar30._20_4_, ._24_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._24_4_ + auVar30._24_4_, ._28_4_ = vblendps_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0xcc)._28_4_ + auVar30._28_4_ };
        
        auVar30 = vpermilps_avx(auVar18, 0x44);
        auVar18 = vpermilps_avx(auVar18, 0xee);
        auVar15 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._0_4_ + auVar30._0_4_, ._4_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._4_4_ + auVar30._4_4_, ._8_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._8_4_ + auVar30._8_4_, ._12_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._12_4_ + auVar30._12_4_, ._16_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._16_4_ + auVar30._16_4_, ._20_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._20_4_ + auVar30._20_4_, ._24_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._24_4_ + auVar30._24_4_, ._28_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._28_4_ + auVar30._28_4_ };

        auVar14 = vpermilps_avx(auVar1, 0x44);
        auVar18 = vpermilps_avx(auVar1, 0xee);
        auVar19 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._0_4_ + auVar14._0_4_, ._4_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._4_4_ + auVar14._4_4_, ._8_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._8_4_ + auVar14._8_4_, ._12_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._12_4_ + auVar14._12_4_, ._16_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._16_4_ + auVar14._16_4_, ._20_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._20_4_ + auVar14._20_4_, ._24_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._24_4_ + auVar14._24_4_, ._28_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._28_4_ + auVar14._28_4_ };

        auVar14 = vpermilps_avx(auVar26, 0x44);
        auVar18 = vpermilps_avx(auVar26, 0xee);
        auVar21 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._0_4_ + auVar14._0_4_, ._4_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._4_4_ + auVar14._4_4_, ._8_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._8_4_ + auVar14._8_4_, ._12_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._12_4_ + auVar14._12_4_, ._16_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._16_4_ + auVar14._16_4_, ._20_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._20_4_ + auVar14._20_4_, ._24_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._24_4_ + auVar14._24_4_, ._28_4_ = vblendps_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0xcc)._28_4_ + auVar14._28_4_ };

        auVar14 = vpermilps_avx(auVar2, 0x44);
        auVar2 = vpermilps_avx(auVar2, 0xee);
        auVar23 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._0_4_ + auVar14._0_4_, ._4_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._4_4_ + auVar14._4_4_, ._8_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._8_4_ + auVar14._8_4_, ._12_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._12_4_ + auVar14._12_4_, ._16_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._16_4_ + auVar14._16_4_, ._20_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._20_4_ + auVar14._20_4_, ._24_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._24_4_ + auVar14._24_4_, ._28_4_ = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc)._28_4_ + auVar14._28_4_ };

        auVar2 = vpermilps_avx(auVar12, 0x44);
        auVar12 = vpermilps_avx(auVar12, 0xee);
        auVar27 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._0_4_ + auVar2._0_4_, ._4_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._4_4_ + auVar2._4_4_, ._8_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._8_4_ + auVar2._8_4_, ._12_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._12_4_ + auVar2._12_4_, ._16_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._16_4_ + auVar2._16_4_, ._20_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._20_4_ + auVar2._20_4_, ._24_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._24_4_ + auVar2._24_4_, ._28_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._28_4_ + auVar2._28_4_ };

        auVar2 = vpermilps_avx(auVar16, 0x44);
        auVar12 = vpermilps_avx(auVar16, 0xee);
        auVar31 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._0_4_ + auVar2._0_4_, ._4_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._4_4_ + auVar2._4_4_, ._8_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._8_4_ + auVar2._8_4_, ._12_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._12_4_ + auVar2._12_4_, ._16_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._16_4_ + auVar2._16_4_, ._20_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._20_4_ + auVar2._20_4_, ._24_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._24_4_ + auVar2._24_4_, ._28_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._28_4_ + auVar2._28_4_ };

        auVar2 = vpermilps_avx(auVar20, 0x44);
        auVar12 = vpermilps_avx(auVar20, 0xee);
        auVar33 = (undefined1[32]) { ._0_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._0_4_ + auVar2._0_4_, ._4_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._4_4_ + auVar2._4_4_, ._8_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._8_4_ + auVar2._8_4_, ._12_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._12_4_ + auVar2._12_4_, ._16_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._16_4_ + auVar2._16_4_, ._20_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._20_4_ + auVar2._20_4_, ._24_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._24_4_ + auVar2._24_4_, ._28_4_ = vblendps_avx(auVar12, vsubps_avx(ZEXT432(0) << 0x20, auVar12), 0xcc)._28_4_ + auVar2._28_4_ };

        auVar1 = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar11);
        auVar2 = vperm2f128_avx(auVar11, auVar11, 0);
        auVar12 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._20_4_ + auVar2._20_4_, ._24_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._24_4_ + auVar2._24_4_, ._28_4_ = vperm2f128_avx(auVar11, auVar1, 0x31)._28_4_ + auVar2._28_4_ };
        
        auVar1 = vsubps_avx(ZEXT1232(ZEXT812(0)), auVar15);
        auVar2 = vperm2f128_avx(auVar15, auVar15, 0);
        auVar16 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._20_4_ + auVar2._20_4_, ._24_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._24_4_ + auVar2._24_4_, ._28_4_ = vperm2f128_avx(auVar15, auVar1, 0x31)._28_4_ + auVar2._28_4_ };

        auVar1 = vsubps_avx(ZEXT832(0), auVar19);
        auVar2 = vperm2f128_avx(auVar19, auVar19, 0);
        auVar20 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._20_4_ + auVar2._20_4_, ._24_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._24_4_ + auVar2._24_4_, ._28_4_ = vperm2f128_avx(auVar19, auVar1, 0x31)._28_4_ + auVar2._28_4_ };

        auVar1 = vsubps_avx(ZEXT832(0), auVar21);
        auVar2 = vperm2f128_avx(auVar21, auVar21, 0);
        auVar22 = (undefined1[32]) { ._0_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._0_4_ + auVar2._0_4_, ._4_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._4_4_ + auVar2._4_4_, ._8_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._8_4_ + auVar2._8_4_, ._12_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._12_4_ + auVar2._12_4_, ._16_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._16_4_ + auVar2._16_4_, ._20_4_ = vperm2f128_avx(auVar21, auVar1, 0x31)._20_4_ + auVar2
