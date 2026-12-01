\*
void FUN_00101100(undefined1 (*param_1) [32], int param_2)
{
  // Validate input parameter; only proceed if param_2 is exactly 10
  if (param_2 != 10) {
    return;
  }

  undefined1 (*pauVar4) [32] = param_1;
  do {
    // Load data from the input buffer into local variables
    undefined1 auVar1 = pauVar4[1];
    undefined1 auVar2 = pauVar4[2];
    undefined1 auVar7 = pauVar4[3];
    undefined1 auVar11 = pauVar4[4];
    undefined1 auVar15 = pauVar4[5];
    undefined1 auVar17 = pauVar4[6];
    undefined1 auVar19 = pauVar4[7];

    // Perform AVX vector permutations and add/subtract operations on the loaded data
    undefined1 auVar16 = vaddsubps_avx(vpermilps_avx(*pauVar4, 0xa0), vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar4, 0xf5)));
    auVar1 = vaddsubps_avx(vpermilps_avx(auVar1, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));
    auVar2 = vaddsubps_avx(vpermilps_avx(auVar2, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));
    auVar7 = vaddsubps_avx(vpermilps_avx(auVar7, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar7, 0xf5)));
    auVar11 = vaddsubps_avx(vpermilps_avx(auVar11, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar11, 0xf5)));
    auVar15 = vaddsubps_avx(vpermilps_avx(auVar15, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar15, 0xf5)));
    auVar17 = vaddsubps_avx(vpermilps_avx(auVar17, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar17, 0xf5)));
    auVar19 = vaddsubps_avx(vpermilps_avx(auVar19, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xf5)));

    // Process auVar16: Permute, blend, and accumulate results across the vector
    undefined1 auVar6 = vpermilps_avx(auVar16, 0x44);
    undefined1 auVar8 = vpermilps_avx(auVar16, 0xee);
    undefined1 auVar_tmp = vblendps_avx(auVar8, vsubps_avx(ZEXT432(0) << 0x20, auVar8), 0xcc);
    auVar6._0_4_ = auVar_tmp._0_4_ + auVar6._0_4_;
    auVar6._4_4_ = auVar_tmp._4_4_ + auVar6._4_4_;
    auVar6._8_4_ = auVar_tmp._8_4_ + auVar6._8_4_;
    auVar6._12_4_ = auVar_tmp._12_4_ + auVar6._12_4_;
    auVar6._16_4_ = auVar_tmp._16_4_ + auVar6._16_4_;
    auVar6._20_4_ = auVar_tmp._20_4_ + auVar6._20_4_;
    auVar6._24_4_ = auVar_tmp._24_4_ + auVar6._24_4_;
    auVar6._28_4_ = auVar_tmp._28_4_ + auVar6._28_4_;

    // Process auVar1: Permute, blend, and accumulate
    undefined1 auVar10;
    auVar8 = vpermilps_avx(auVar1, 0x44);
    auVar6 = vpermilps_avx(auVar1, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar10._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar10._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar10._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar10._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar10._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar10._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar10._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar10._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Process auVar2: Permute, blend, and accumulate
    undefined1 auVar14;
    auVar8 = vpermilps_avx(auVar2, 0x44);
    auVar6 = vpermilps_avx(auVar2, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar14._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar14._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar14._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar14._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar14._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar14._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar14._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar14._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Process auVar7: Permute, blend, and accumulate
    undefined1 auVar16_res;
    auVar8 = vpermilps_avx(auVar7, 0x44);
    auVar6 = vpermilps_avx(auVar7, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar16_res._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar16_res._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar16_res._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar16_res._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar16_res._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar16_res._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar16_res._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar16_res._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Process auVar11: Permute, blend, and accumulate
    undefined1 auVar18;
    auVar8 = vpermilps_avx(auVar11, 0x44);
    auVar6 = vpermilps_avx(auVar11, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar18._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar18._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar18._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar18._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar18._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar18._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar18._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar18._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Process auVar15: Permute, blend, and accumulate
    undefined1 auVar22;
    auVar8 = vpermilps_avx(auVar15, 0x44);
    auVar6 = vpermilps_avx(auVar15, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar22._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar22._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar22._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar22._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar22._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar22._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar22._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar22._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Process auVar17: Permute, blend, and accumulate
    undefined1 auVar26;
    auVar8 = vpermilps_avx(auVar17, 0x44);
    auVar6 = vpermilps_avx(auVar17, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar26._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar26._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar26._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar26._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar26._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar26._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar26._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar26._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Process auVar19: Permute, blend, and accumulate
    undefined1 auVar28;
    auVar8 = vpermilps_avx(auVar19, 0x44);
    auVar6 = vpermilps_avx(auVar19, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar28._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar28._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar28._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar28._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar28._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar28._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar28._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar28._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Final reduction stage: Use vperm2f128 to combine 128-bit lanes and sum them
    undefined1 auVar7_final;
    auVar8 = vperm2f128_avx(auVar6, auVar6, 0);
    auVar_tmp = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31);
    auVar7_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar7_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar7_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar7_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar7_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar7_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar7_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar7_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar11_final;
    auVar8 = vperm2f128_avx(auVar10, auVar10, 0);
    auVar_tmp = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31);
    auVar11_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar11_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar11_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar11_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar11_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar11_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar11_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar11_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar15_final;
    auVar8 = vperm2f128_avx(auVar14, auVar14, 0);
    auVar_tmp = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31);
    auVar15_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar15_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar15_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar15_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar15_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar15_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar15_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar15_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar17_final;
    auVar8 = vperm2f128_avx(auVar16_res, auVar16_res, 0);
    auVar_tmp = vperm2f128_avx(auVar16_res, vsubps_avx(ZEXT832(0), auVar16_res), 0x31);
    auVar17_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar17_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar17_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar17_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar17_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar17_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar17_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar17_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar19_final;
    auVar8 = vperm2f128_avx(auVar18, auVar18, 0);
    auVar_tmp = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31);
    auVar19_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar19_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar19_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar19_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar19_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar19_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar19_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar19_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar23_final;
    auVar8 = vperm2f128_avx(auVar22, auVar22, 0);
    auVar_tmp = vperm2f128_avx(auVar22, vsubps_avx(ZEXT432(0) << 0x20, auVar22), 0x31);
    auVar23_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar23_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar23_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar23_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar23_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar23_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar23_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar23_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar27_final;
    auVar8 = vperm2f128_avx(auVar26, auVar26, 0);
    auVar_tmp = vperm2f128_avx(auVar26, vsubps_avx(ZEXT432(0) << 0x20, auVar26), 0x31);
    auVar27_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar27_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar27_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar27_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar27_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar27_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar27_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar27_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar29_final;
    auVar8 = vperm2f128_avx(auVar28, auVar28, 0);
    auVar_tmp = vperm2f128_avx(auVar28, vsubps_avx(ZEXT432(0) << 0x20, auVar28), 0x31);
    auVar29_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar29_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar29_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar29_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar29_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar29_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar29_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar29_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    // Summing final results in pairs
    undefined1 auVar30;
    auVar30._0_4_ = auVar7_final._0_4_ + auVar11_final._0_4_;
    auVar30._4_4_ = auVar7_final._4_4_ + auVar11_final._4_4_;
    auVar30._8_4_ = auVar7_final._8_4_ + auVar11_final._8_4_;
    auVar30._12_4_ = auVar7_final._12_4_ + auVar11_final._12_4_;
    auVar30._16_4_ = auVar7_final._16_4_ + auVar11_final._16_4_;
    auVar30._20_4_ = auVar7_final._20_4_ + auVar11_final._20_4_;
    auVar30._24_4_ = auVar7_final._24_4_ + auVar11_final._24_4_;
    auVar30._28_4_ = auVar7_final._28_4_ + auVar11_final._28_4_;

    undefined1 auVar32;
    auVar32._0_4_ = auVar15_final._0_4_ + auVar17_final._0_4_;
    auVar32._4_4_ = auVar15_final._4_4_ + auVar17_final._4_4_;
    auVar32._8_4_ = auVar15_final._8_4_ + auVar17_final._8_4_;
    auVar32._12_4_ = auVar15_final._12_4_ + auVar17_final._12_4_;
    auVar32._16_4_ = auVar15_final._16_4_ + auVar17_final._16_4_;
    auVar32._20_4_ = auVar15_final._20_4_ + auVar17_final._20_4_;
    auVar32._24_4_ = auVar15_final._24_4_ + auVar17_final._24_4_;
    auVar32._28_4_ = auVar15_final._28_4_ + auVar17_final._28_4_;

    undefined1 auVar34;
    auVar34._0_4_ = auVar19_final._0_4_ + auVar23_final._0_4_;
    auVar34._4_4_ = auVar19_final._4_4_ + auVar23_final._4_4_;
    auVar34._8_4_ = auVar19_final._8_4_ + auVar23_final._8_4_;
    auVar34._12_4_ = auVar19_final._12_4_ + auVar23_final._12_4_;
    auVar34._16_4_ = auVar19_final._16_4_ + auVar23_final._16_4_;
    auVar34._20_4_ = auVar19_final._20_4_ + auVar23_final._20_4_;
    auVar34._24_4_ = auVar19_final._24_4_ + auVar23_final._24_4_;
    auVar34._28_4_ = auVar19_final._28_4_ + auVar23_final._28_4_;

    undefined1 auVar36;
    auVar36._0_4_ = auVar27_final._0_4_ + auVar29_final._0_4_;
    auVar36._4_4_ = auVar27_final._4_4_ + auVar29_final._4_4_;
    auVar36._8_4_ = auVar27_final._8_4_ + auVar29_final._8_4_;
    auVar36._12_4_ = auVar27_final._12_4_ + auVar29_final._12_4_;
    auVar36._16_4_ = auVar27_final._16_4_ + auVar29_final._16_4_;
    auVar36._20_4_ = auVar27_final._20_4_ + auVar29_final._20_4_;
    auVar36._24_4_ = auVar27_final._24_4_ + auVar29_final._24_4_;
    auVar36._28_4_ = auVar27_final._28_4_ + auVar29_final._28_4_;

    // Final aggregation of the summed pairs
    undefined1 auVar8_final;
    auVar8_final._0_4_ = auVar30._0_4_ + auVar32._0_4_;
    auVar8_final._4_4_ = auVar30._4_4_ + auVar32._4_4_;
    auVar8_final._8_4_ = auVar30._8_4_ + auVar32._8_4_;
    auVar8_final._12_4_ = auVar30._12_4_ + auVar32._12_4_;
    auVar8_final._16_4_ = auVar30._16_4_ + auVar32._16_4_;
    auVar8_final._20_*\ 
 

void FUN_00101100(undefined1 (*param_1) [32], int param_2)
{
  if (param_2 != 10) {
    return;
  }

  undefined1 (*pauVar4) [32] = param_1;
  do {
    undefined1 auVar1 = pauVar4[1];
    undefined1 auVar2 = pauVar4[2];
    undefined1 auVar7 = pauVar4[3];
    undefined1 auVar11 = pauVar4[4];
    undefined1 auVar15 = pauVar4[5];
    undefined1 auVar17 = pauVar4[6];
    undefined1 auVar19 = pauVar4[7];

    undefined1 auVar16 = vaddsubps_avx(vpermilps_avx(*pauVar4, 0xa0), vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar4, 0xf5)));
    auVar1 = vaddsubps_avx(vpermilps_avx(auVar1, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));
    auVar2 = vaddsubps_avx(vpermilps_avx(auVar2, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));
    auVar7 = vaddsubps_avx(vpermilps_avx(auVar7, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar7, 0xf5)));
    auVar11 = vaddsubps_avx(vpermilps_avx(auVar11, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar11, 0xf5)));
    auVar15 = vaddsubps_avx(vpermilps_avx(auVar15, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar15, 0xf5)));
    auVar17 = vaddsubps_avx(vpermilps_avx(auVar17, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar17, 0xf5)));
    auVar19 = vaddsubps_avx(vpermilps_avx(auVar19, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xf5)));

    undefined1 auVar6 = vpermilps_avx(auVar16, 0x44);
    undefined1 auVar8 = vpermilps_avx(auVar16, 0xee);
    undefined1 auVar_tmp = vblendps_avx(auVar8, vsubps_avx(ZEXT432(0) << 0x20, auVar8), 0xcc);
    auVar6._0_4_ = auVar_tmp._0_4_ + auVar6._0_4_;
    auVar6._4_4_ = auVar_tmp._4_4_ + auVar6._4_4_;
    auVar6._8_4_ = auVar_tmp._8_4_ + auVar6._8_4_;
    auVar6._12_4_ = auVar_tmp._12_4_ + auVar6._12_4_;
    auVar6._16_4_ = auVar_tmp._16_4_ + auVar6._16_4_;
    auVar6._20_4_ = auVar_tmp._20_4_ + auVar6._20_4_;
    auVar6._24_4_ = auVar_tmp._24_4_ + auVar6._24_4_;
    auVar6._28_4_ = auVar_tmp._28_4_ + auVar6._28_4_;

    undefined1 auVar10;
    auVar8 = vpermilps_avx(auVar1, 0x44);
    auVar6 = vpermilps_avx(auVar1, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar10._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar10._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar10._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar10._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar10._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar10._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar10._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar10._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar14;
    auVar8 = vpermilps_avx(auVar2, 0x44);
    auVar6 = vpermilps_avx(auVar2, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar14._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar14._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar14._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar14._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar14._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar14._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar14._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar14._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar16_res;
    auVar8 = vpermilps_avx(auVar7, 0x44);
    auVar6 = vpermilps_avx(auVar7, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar16_res._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar16_res._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar16_res._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar16_res._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar16_res._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar16_res._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar16_res._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar16_res._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar18;
    auVar8 = vpermilps_avx(auVar11, 0x44);
    auVar6 = vpermilps_avx(auVar11, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar18._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar18._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar18._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar18._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar18._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar18._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar18._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar18._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar22;
    auVar8 = vpermilps_avx(auVar15, 0x44);
    auVar6 = vpermilps_avx(auVar15, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar22._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar22._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar22._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar22._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar22._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar22._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar22._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar22._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar26;
    auVar8 = vpermilps_avx(auVar17, 0x44);
    auVar6 = vpermilps_avx(auVar17, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar26._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar26._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar26._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar26._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar26._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar26._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar26._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar26._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar28;
    auVar8 = vpermilps_avx(auVar19, 0x44);
    auVar6 = vpermilps_avx(auVar19, 0xee);
    auVar_tmp = vblendps_avx(auVar6, vsubps_avx(ZEXT432(0) << 0x20, auVar6), 0xcc);
    auVar28._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar28._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar28._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar28._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar28._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar28._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar28._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar28._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar7_final;
    auVar8 = vperm2f128_avx(auVar6, auVar6, 0);
    auVar_tmp = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31);
    auVar7_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar7_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar7_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar7_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar7_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar7_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar7_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar7_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar11_final;
    auVar8 = vperm2f128_avx(auVar10, auVar10, 0);
    auVar_tmp = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31);
    auVar11_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar11_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar11_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar11_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar11_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar11_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar11_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar11_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar15_final;
    auVar8 = vperm2f128_avx(auVar14, auVar14, 0);
    auVar_tmp = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31);
    auVar15_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar15_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar15_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar15_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar15_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar15_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar15_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar15_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar17_final;
    auVar8 = vperm2f128_avx(auVar16_res, auVar16_res, 0);
    auVar_tmp = vperm2f128_avx(auVar16_res, vsubps_avx(ZEXT832(0), auVar16_res), 0x31);
    auVar17_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar17_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar17_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar17_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar17_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar17_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar17_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar17_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar19_final;
    auVar8 = vperm2f128_avx(auVar18, auVar18, 0);
    auVar_tmp = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31);
    auVar19_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar19_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar19_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar19_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar19_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar19_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar19_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar19_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar23_final;
    auVar8 = vperm2f128_avx(auVar22, auVar22, 0);
    auVar_tmp = vperm2f128_avx(auVar22, vsubps_avx(ZEXT432(0) << 0x20, auVar22), 0x31);
    auVar23_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar23_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar23_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar23_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar23_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar23_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar23_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar23_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar27_final;
    auVar8 = vperm2f128_avx(auVar26, auVar26, 0);
    auVar_tmp = vperm2f128_avx(auVar26, vsubps_avx(ZEXT432(0) << 0x20, auVar26), 0x31);
    auVar27_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar27_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar27_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar27_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar27_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar27_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar27_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar27_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar29_final;
    auVar8 = vperm2f128_avx(auVar28, auVar28, 0);
    auVar_tmp = vperm2f128_avx(auVar28, vsubps_avx(ZEXT432(0) << 0x20, auVar28), 0x31);
    auVar29_final._0_4_ = auVar_tmp._0_4_ + auVar8._0_4_;
    auVar29_final._4_4_ = auVar_tmp._4_4_ + auVar8._4_4_;
    auVar29_final._8_4_ = auVar_tmp._8_4_ + auVar8._8_4_;
    auVar29_final._12_4_ = auVar_tmp._12_4_ + auVar8._12_4_;
    auVar29_final._16_4_ = auVar_tmp._16_4_ + auVar8._16_4_;
    auVar29_final._20_4_ = auVar_tmp._20_4_ + auVar8._20_4_;
    auVar29_final._24_4_ = auVar_tmp._24_4_ + auVar8._24_4_;
    auVar29_final._28_4_ = auVar_tmp._28_4_ + auVar8._28_4_;

    undefined1 auVar30;
    auVar30._0_4_ = auVar7_final._0_4_ + auVar11_final._0_4_;
    auVar30._4_4_ = auVar7_final._4_4_ + auVar11_final._4_4_;
    auVar30._8_4_ = auVar7_final._8_4_ + auVar11_final._8_4_;
    auVar30._12_4_ = auVar7_final._12_4_ + auVar11_final._12_4_;
    auVar30._16_4_ = auVar7_final._16_4_ + auVar11_final._16_4_;
    auVar30._20_4_ = auVar7_final._20_4_ + auVar11_final._20_4_;
    auVar30._24_4_ = auVar7_final._24_4_ + auVar11_final._24_4_;
    auVar30._28_4_ = auVar7_final._28_4_ + auVar11_final._28_4_;

    undefined1 auVar32;
    auVar32._0_4_ = auVar15_final._0_4_ + auVar17_final._0_4_;
    auVar32._4_4_ = auVar15_final._4_4_ + auVar17_final._4_4_;
    auVar32._8_4_ = auVar15_final._8_4_ + auVar17_final._8_4_;
    auVar32._12_4_ = auVar15_final._12_4_ + auVar17_final._12_4_;
    auVar32._16_4_ = auVar15_final._16_4_ + auVar17_final._16_4_;
    auVar32._20_4_ = auVar15_final._20_4_ + auVar17_final._20_4_;
    auVar32._24_4_ = auVar15_final._24_4_ + auVar17_final._24_4_;
    auVar32._28_4_ = auVar15_final._28_4_ + auVar17_final._28_4_;

    undefined1 auVar34;
    auVar34._0_4_ = auVar19_final._0_4_ + auVar23_final._0_4_;
    auVar34._4_4_ = auVar19_final._4_4_ + auVar23_final._4_4_;
    auVar34._8_4_ = auVar19_final._8_4_ + auVar23_final._8_4_;
    auVar34._12_4_ = auVar19_final._12_4_ + auVar23_final._12_4_;
    auVar34._16_4_ = auVar19_final._16_4_ + auVar23_final._16_4_;
    auVar34._20_4_ = auVar19_final._20_4_ + auVar23_final._20_4_;
    auVar34._24_4_ = auVar19_final._24_4_ + auVar23_final._24_4_;
    auVar34._28_4_ = auVar19_final._28_4_ + auVar23_final._28_4_;

    undefined1 auVar36;
    auVar36._0_4_ = auVar27_final._0_4_ + auVar29_final._0_4_;
    auVar36._4_4_ = auVar27_final._4_4_ + auVar29_final._4_4_;
    auVar36._8_4_ = auVar27_final._8_4_ + auVar29_final._8_4_;
    auVar36._12_4_ = auVar27_final._12_4_ + auVar29_final._12_4_;
    auVar36._16_4_ = auVar27_final._16_4_ + auVar29_final._16_4_;
    auVar36._20_4_ = auVar27_final._20_4_ + auVar29_final._20_4_;
    auVar36._24_4_ = auVar27_final._24_4_ + auVar29_final._24_4_;
    auVar36._28_4_ = auVar27_final._28_4_ + auVar29_final._28_4_;

    undefined1 auVar8_final;
    auVar8_final._0_4_ = auVar30._0_4_ + auVar32._0_4_;
    auVar8_final._4_4_ = auVar30._4_4_ + auVar32._4_4_;
    auVar8_final._8_4_ = auVar30._8_4_ + auVar32._8_4_;
    auVar8_final._12_4_ = auVar30._12_4_ + auVar32._12_4_;
    auVar8_final._16_4_ = auVar30._16_4_ + auVar32._16_4_;
    auVar8_final._20_4_ = auVar30._20_4_ + auVar32._20_4_;
    auVar8_final._24_4_ = auVar30._24_4_ + auVar32._24_4_;
    auVar8_final._28_4_ = auVar30._28_4_ + auVar32._28_4_;

    undefined1 auVar15_sub = vsubps_avx(auVar30, auVar32);
    undefined1 auVar1_sub = vsubps_avx(auVar7_final, auVar11_final);
    undefined1 auVar2_sub = vsubps_avx(auVar15_final, auVar17_final);
    undefined1 auVar7_sub = vsubps_avx(auVar19_final, auVar23_final);
    undefined1 auVar1
