\*
void FUN_00101100(undefined1 (*param_1) [32], int param_2)
{
  // Validate input parameter; only proceed if param_2 is exactly 10
  if (param_2 != 10) {
    return;
  }

  undefined1 (*pauVar4) [32] = param_1;
  do {
    // Load AVX registers from the input buffer
    undefined1 auVar1 = pauVar4[1];
    undefined1 auVar2 = pauVar4[2];
    undefined1 auVar7 = pauVar4[3];
    undefined1 auVar11 = pauVar4[4];
    undefined1 auVar15 = pauVar4[5];
    undefined1 auVar17 = pauVar4[6];
    undefined1 auVar19 = pauVar4[7];

    // Perform SIMD floating-point arithmetic (Permute, Subtract, and Add/Subtract)
    undefined1 auVar16 = vaddsubps_avx(vpermilps_avx(*pauVar4, 0xa0), vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar4, 0xf5)));
    auVar1 = vaddsubps_avx(vpermilps_avx(auVar1, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));
    auVar2 = vaddsubps_avx(vpermilps_avx(auVar2, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));
    auVar7 = vaddsubps_avx(vpermilps_avx(auVar7, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar7, 0xf5)));
    auVar11 = vaddsubps_avx(vpermilps_avx(auVar11, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar11, 0xf5)));
    auVar15 = vaddsubps_avx(vpermilps_avx(auVar15, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar15, 0xf5)));
    auVar17 = vaddsubps_avx(vpermilps_avx(auVar17, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar17, 0xf5)));
    auVar19 = vaddsubps_avx(vpermilps_avx(auVar19, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xf5)));

    // Blend and accumulate results for auVar16
    undefined1 auVar6 = vblendps_avx(vpermilps_avx(auVar16, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar16, 0xee)), 0xcc);
    auVar6._0_4_ += vpermilps_avx(auVar16, 0x44)._0_4_;
    auVar6._4_4_ += vpermilps_avx(auVar16, 0x44)._4_4_;
    auVar6._8_4_ += vpermilps_avx(auVar16, 0x44)._8_4_;
    auVar6._12_4_ += vpermilps_avx(auVar16, 0x44)._12_4_;
    auVar6._16_4_ += vpermilps_avx(auVar16, 0x44)._16_4_;
    auVar6._20_4_ += vpermilps_avx(auVar16, 0x44)._20_4_;
    auVar6._24_4_ += vpermilps_avx(auVar16, 0x44)._24_4_;
    auVar6._28_4_ += vpermilps_avx(auVar16, 0x44)._28_4_;

    // Blend and accumulate results for auVar1
    undefined1 auVar10 = vblendps_avx(vpermilps_avx(auVar1, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar1, 0xee)), 0xcc);
    auVar10._0_4_ += vpermilps_avx(auVar1, 0x44)._0_4_;
    auVar10._4_4_ += vpermilps_avx(auVar1, 0x44)._4_4_;
    auVar10._8_4_ += vpermilps_avx(auVar1, 0x44)._8_4_;
    auVar10._12_4_ += vpermilps_avx(auVar1, 0x44)._12_4_;
    auVar10._16_4_ += vpermilps_avx(auVar1, 0x44)._16_4_;
    auVar10._20_4_ += vpermilps_avx(auVar1, 0x44)._20_4_;
    auVar10._24_4_ += vpermilps_avx(auVar1, 0x44)._24_4_;
    auVar10._28_4_ += vpermilps_avx(auVar1, 0x44)._28_4_;

    // Blend and accumulate results for auVar2
    undefined1 auVar14 = vblendps_avx(vpermilps_avx(auVar2, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar2, 0xee)), 0xcc);
    auVar14._0_4_ += vpermilps_avx(auVar2, 0x44)._0_4_;
    auVar14._4_4_ += vpermilps_avx(auVar2, 0x44)._4_4_;
    auVar14._8_4_ += vpermilps_avx(auVar2, 0x44)._8_4_;
    auVar14._12_4_ += vpermilps_avx(auVar2, 0x44)._12_4_;
    auVar14._16_4_ += vpermilps_avx(auVar2, 0x44)._16_4_;
    auVar14._20_4_ += vpermilps_avx(auVar2, 0x44)._20_4_;
    auVar14._24_4_ += vpermilps_avx(auVar2, 0x44)._24_4_;
    auVar14._28_4_ += vpermilps_avx(auVar2, 0x44)._28_4_;

    // Blend and accumulate results for auVar7
    undefined1 auVar16_2 = vblendps_avx(vpermilps_avx(auVar7, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar7, 0xee)), 0xcc);
    auVar16_2._0_4_ += vpermilps_avx(auVar7, 0x44)._0_4_;
    auVar16_2._4_4_ += vpermilps_avx(auVar7, 0x44)._4_4_;
    auVar16_2._8_4_ += vpermilps_avx(auVar7, 0x44)._8_4_;
    auVar16_2._12_4_ += vpermilps_avx(auVar7, 0x44)._12_4_;
    auVar16_2._16_4_ += vpermilps_avx(auVar7, 0x44)._16_4_;
    auVar16_2._20_4_ += vpermilps_avx(auVar7, 0x44)._20_4_;
    auVar16_2._24_4_ += vpermilps_avx(auVar7, 0x44)._24_4_;
    auVar16_2._28_4_ += vpermilps_avx(auVar7, 0x44)._28_4_;

    // Blend and accumulate results for auVar11
    undefined1 auVar18 = vblendps_avx(vpermilps_avx(auVar11, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar11, 0xee)), 0xcc);
    auVar18._0_4_ += vpermilps_avx(auVar11, 0x44)._0_4_;
    auVar18._4_4_ += vpermilps_avx(auVar11, 0x44)._4_4_;
    auVar18._8_4_ += vpermilps_avx(auVar11, 0x44)._8_4_;
    auVar18._12_4_ += vpermilps_avx(auVar11, 0x44)._12_4_;
    auVar18._16_4_ += vpermilps_avx(auVar11, 0x44)._16_4_;
    auVar18._20_4_ += vpermilps_avx(auVar11, 0x44)._20_4_;
    auVar18._24_4_ += vpermilps_avx(auVar11, 0x44)._24_4_;
    auVar18._28_4_ += vpermilps_avx(auVar11, 0x44)._28_4_;

    // Blend and accumulate results for auVar15
    undefined1 auVar22 = vblendps_avx(vpermilps_avx(auVar15, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar15, 0xee)), 0xcc);
    auVar22._0_4_ += vpermilps_avx(auVar15, 0x44)._0_4_;
    auVar22._4_4_ += vpermilps_avx(auVar15, 0x44)._4_4_;
    auVar22._8_4_ += vpermilps_avx(auVar15, 0x44)._8_4_;
    auVar22._12_4_ += vpermilps_avx(auVar15, 0x44)._12_4_;
    auVar22._16_4_ += vpermilps_avx(auVar15, 0x44)._16_4_;
    auVar22._20_4_ += vpermilps_avx(auVar15, 0x44)._20_4_;
    auVar22._24_4_ += vpermilps_avx(auVar15, 0x44)._24_4_;
    auVar22._28_4_ += vpermilps_avx(auVar15, 0x44)._28_4_;

    // Blend and accumulate results for auVar17
    undefined1 auVar26 = vblendps_avx(vpermilps_avx(auVar17, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar17, 0xee)), 0xcc);
    auVar26._0_4_ += vpermilps_avx(auVar17, 0x44)._0_4_;
    auVar26._4_4_ += vpermilps_avx(auVar17, 0x44)._4_4_;
    auVar26._8_4_ += vpermilps_avx(auVar17, 0x44)._8_4_;
    auVar26._12_4_ += vpermilps_avx(auVar17, 0x44)._12_4_;
    auVar26._16_4_ += vpermilps_avx(auVar17, 0x44)._16_4_;
    auVar26._20_4_ += vpermilps_avx(auVar17, 0x44)._20_4_;
    auVar26._24_4_ += vpermilps_avx(auVar17, 0x44)._24_4_;
    auVar26._28_4_ += vpermilps_avx(auVar17, 0x44)._28_4_;

    // Blend and accumulate results for auVar19
    undefined1 auVar28 = vblendps_avx(vpermilps_avx(auVar19, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xee)), 0xcc);
    auVar28._0_4_ += vpermilps_avx(auVar19, 0x44)._0_4_;
    auVar28._4_4_ += vpermilps_avx(auVar19, 0x44)._4_4_;
    auVar28._8_4_ += vpermilps_avx(auVar19, 0x44)._8_4_;
    auVar28._12_4_ += vpermilps_avx(auVar19, 0x44)._12_4_;
    auVar28._16_4_ += vpermilps_avx(auVar19, 0x44)._16_4_;
    auVar28._20_4_ += vpermilps_avx(auVar19, 0x44)._20_4_;
    auVar28._24_4_ += vpermilps_avx(auVar19, 0x44)._24_4_;
    auVar28._28_4_ += vpermilps_avx(auVar19, 0x44)._28_4_;

    // Final reduction/permutation phase for auVar6
    undefined1 auVar7_2 = vperm2f128_avx(auVar6, vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31), 0);
    auVar7_2._0_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._0_4_ + vperm2f128_avx(auVar6, auVar6, 0)._0_4_;
    auVar7_2._4_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._4_4_ + vperm2f128_avx(auVar6, auVar6, 0)._4_4_;
    auVar7_2._8_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._8_4_ + vperm2f128_avx(auVar6, auVar6, 0)._8_4_;
    auVar7_2._12_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._12_4_ + vperm2f128_avx(auVar6, auVar6, 0)._12_4_;
    auVar7_2._16_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._16_4_ + vperm2f128_avx(auVar6, auVar6, 0)._16_4_;
    auVar7_2._20_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._20_4_ + vperm2f128_avx(auVar6, auVar6, 0)._20_4_;
    auVar7_2._24_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._24_4_ + vperm2f128_avx(auVar6, auVar6, 0)._24_4_;
    auVar7_2._28_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._28_4_ + vperm2f128_avx(auVar6, auVar6, 0)._28_4_;

    // Final reduction/permutation phase for auVar10
    undefined1 auVar11_2 = vperm2f128_avx(auVar10, vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31), 0);
    auVar11_2._0_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._0_4_ + vperm2f128_avx(auVar10, auVar10, 0)._0_4_;
    auVar11_2._4_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._4_4_ + vperm2f128_avx(auVar10, auVar10, 0)._4_4_;
    auVar11_2._8_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._8_4_ + vperm2f128_avx(auVar10, auVar10, 0)._8_4_;
    auVar11_2._12_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._12_4_ + vperm2f128_avx(auVar10, auVar10, 0)._12_4_;
    auVar11_2._16_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._16_4_ + vperm2f128_avx(auVar10, auVar10, 0)._16_4_;
    auVar11_2._20_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._20_4_ + vperm2f128_avx(auVar10, auVar10, 0)._20_4_;
    auVar11_2._24_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._24_4_ + vperm2f128_avx(auVar10, auVar10, 0)._24_4_;
    auVar11_2._28_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._28_4_ + vperm2f128_avx(auVar10, auVar10, 0)._28_4_;

    // Final reduction/permutation phase for auVar14
    undefined1 auVar15_2 = vperm2f128_avx(auVar14, vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31), 0);
    auVar15_2._0_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._0_4_ + vperm2f128_avx(auVar14, auVar14, 0)._0_4_;
    auVar15_2._4_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._4_4_ + vperm2f128_avx(auVar14, auVar14, 0)._4_4_;
    auVar15_2._8_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._8_4_ + vperm2f128_avx(auVar14, auVar14, 0)._8_4_;
    auVar15_2._12_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._12_4_ + vperm2f128_avx(auVar14, auVar14, 0)._12_4_;
    auVar15_2._16_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._16_4_ + vperm2f128_avx(auVar14, auVar14, 0)._16_4_;
    auVar15_2._20_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._20_4_ + vperm2f128_avx(auVar14, auVar14, 0)._20_4_;
    auVar15_2._24_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._24_4_ + vperm2f128_avx(auVar14, auVar14, 0)._24_4_;
    auVar15_2._28_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._28_4_ + vperm2f128_avx(auVar14, auVar14, 0)._28_4_;

    // Final reduction/permutation phase for auVar16_2
    undefined1 auVar17_2 = vperm2f128_avx(auVar16_2, vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31), 0);
    auVar17_2._0_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._0_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._0_4_;
    auVar17_2._4_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._4_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._4_4_;
    auVar17_2._8_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._8_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._8_4_;
    auVar17_2._12_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._12_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._12_4_;
    auVar17_2._16_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._16_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._16_4_;
    auVar17_2._20_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._20_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._20_4_;
    auVar17_2._24_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._24_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._24_4_;
    auVar17_2._28_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._28_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._28_4_;

    // Final reduction/permutation phase for auVar18
    undefined1 auVar19_2 = vperm2f128_avx(auVar18, vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31), 0);
    auVar19_2._0_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._0_4_ + vperm2f128_avx(auVar18, auVar18, 0)._0_4_;
    auVar19_2._4_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._4_4_ + vperm2f128_avx(auVar18, auVar18, 0)._4_4_;
    auVar19_2._8_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._8_4_ + vperm2f128_avx(auVar18, auVar18, 0)._8_4_;
    auVar19_2._12_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._12_4_ + vperm2f128_avx(auVar18, auVar18, 0)._12_4_;
    auVar19_2._16_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._16_4_ + vperm2f128_avx(auVar18, auVar18, 0)._16_4_;
    auVar19_2._20_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._20_4_ + vperm2f128_avx(auVar18, auVar18, 0)._20_4_;
    auVar19_2._24_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._24_4_ + vperm2f128_avx(auVar18, auVar1*\ 
 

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

    undefined1 auVar6 = vblendps_avx(vpermilps_avx(auVar16, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar16, 0xee)), 0xcc);
    auVar6._0_4_ += vpermilps_avx(auVar16, 0x44)._0_4_;
    auVar6._4_4_ += vpermilps_avx(auVar16, 0x44)._4_4_;
    auVar6._8_4_ += vpermilps_avx(auVar16, 0x44)._8_4_;
    auVar6._12_4_ += vpermilps_avx(auVar16, 0x44)._12_4_;
    auVar6._16_4_ += vpermilps_avx(auVar16, 0x44)._16_4_;
    auVar6._20_4_ += vpermilps_avx(auVar16, 0x44)._20_4_;
    auVar6._24_4_ += vpermilps_avx(auVar16, 0x44)._24_4_;
    auVar6._28_4_ += vpermilps_avx(auVar16, 0x44)._28_4_;

    undefined1 auVar10 = vblendps_avx(vpermilps_avx(auVar1, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar1, 0xee)), 0xcc);
    auVar10._0_4_ += vpermilps_avx(auVar1, 0x44)._0_4_;
    auVar10._4_4_ += vpermilps_avx(auVar1, 0x44)._4_4_;
    auVar10._8_4_ += vpermilps_avx(auVar1, 0x44)._8_4_;
    auVar10._12_4_ += vpermilps_avx(auVar1, 0x44)._12_4_;
    auVar10._16_4_ += vpermilps_avx(auVar1, 0x44)._16_4_;
    auVar10._20_4_ += vpermilps_avx(auVar1, 0x44)._20_4_;
    auVar10._24_4_ += vpermilps_avx(auVar1, 0x44)._24_4_;
    auVar10._28_4_ += vpermilps_avx(auVar1, 0x44)._28_4_;

    undefined1 auVar14 = vblendps_avx(vpermilps_avx(auVar2, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar2, 0xee)), 0xcc);
    auVar14._0_4_ += vpermilps_avx(auVar2, 0x44)._0_4_;
    auVar14._4_4_ += vpermilps_avx(auVar2, 0x44)._4_4_;
    auVar14._8_4_ += vpermilps_avx(auVar2, 0x44)._8_4_;
    auVar14._12_4_ += vpermilps_avx(auVar2, 0x44)._12_4_;
    auVar14._16_4_ += vpermilps_avx(auVar2, 0x44)._16_4_;
    auVar14._20_4_ += vpermilps_avx(auVar2, 0x44)._20_4_;
    auVar14._24_4_ += vpermilps_avx(auVar2, 0x44)._24_4_;
    auVar14._28_4_ += vpermilps_avx(auVar2, 0x44)._28_4_;

    undefined1 auVar16_2 = vblendps_avx(vpermilps_avx(auVar7, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar7, 0xee)), 0xcc);
    auVar16_2._0_4_ += vpermilps_avx(auVar7, 0x44)._0_4_;
    auVar16_2._4_4_ += vpermilps_avx(auVar7, 0x44)._4_4_;
    auVar16_2._8_4_ += vpermilps_avx(auVar7, 0x44)._8_4_;
    auVar16_2._12_4_ += vpermilps_avx(auVar7, 0x44)._12_4_;
    auVar16_2._16_4_ += vpermilps_avx(auVar7, 0x44)._16_4_;
    auVar16_2._20_4_ += vpermilps_avx(auVar7, 0x44)._20_4_;
    auVar16_2._24_4_ += vpermilps_avx(auVar7, 0x44)._24_4_;
    auVar16_2._28_4_ += vpermilps_avx(auVar7, 0x44)._28_4_;

    undefined1 auVar18 = vblendps_avx(vpermilps_avx(auVar11, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar11, 0xee)), 0xcc);
    auVar18._0_4_ += vpermilps_avx(auVar11, 0x44)._0_4_;
    auVar18._4_4_ += vpermilps_avx(auVar11, 0x44)._4_4_;
    auVar18._8_4_ += vpermilps_avx(auVar11, 0x44)._8_4_;
    auVar18._12_4_ += vpermilps_avx(auVar11, 0x44)._12_4_;
    auVar18._16_4_ += vpermilps_avx(auVar11, 0x44)._16_4_;
    auVar18._20_4_ += vpermilps_avx(auVar11, 0x44)._20_4_;
    auVar18._24_4_ += vpermilps_avx(auVar11, 0x44)._24_4_;
    auVar18._28_4_ += vpermilps_avx(auVar11, 0x44)._28_4_;

    undefined1 auVar22 = vblendps_avx(vpermilps_avx(auVar15, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar15, 0xee)), 0xcc);
    auVar22._0_4_ += vpermilps_avx(auVar15, 0x44)._0_4_;
    auVar22._4_4_ += vpermilps_avx(auVar15, 0x44)._4_4_;
    auVar22._8_4_ += vpermilps_avx(auVar15, 0x44)._8_4_;
    auVar22._12_4_ += vpermilps_avx(auVar15, 0x44)._12_4_;
    auVar22._16_4_ += vpermilps_avx(auVar15, 0x44)._16_4_;
    auVar22._20_4_ += vpermilps_avx(auVar15, 0x44)._20_4_;
    auVar22._24_4_ += vpermilps_avx(auVar15, 0x44)._24_4_;
    auVar22._28_4_ += vpermilps_avx(auVar15, 0x44)._28_4_;

    undefined1 auVar26 = vblendps_avx(vpermilps_avx(auVar17, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar17, 0xee)), 0xcc);
    auVar26._0_4_ += vpermilps_avx(auVar17, 0x44)._0_4_;
    auVar26._4_4_ += vpermilps_avx(auVar17, 0x44)._4_4_;
    auVar26._8_4_ += vpermilps_avx(auVar17, 0x44)._8_4_;
    auVar26._12_4_ += vpermilps_avx(auVar17, 0x44)._12_4_;
    auVar26._16_4_ += vpermilps_avx(auVar17, 0x44)._16_4_;
    auVar26._20_4_ += vpermilps_avx(auVar17, 0x44)._20_4_;
    auVar26._24_4_ += vpermilps_avx(auVar17, 0x44)._24_4_;
    auVar26._28_4_ += vpermilps_avx(auVar17, 0x44)._28_4_;

    undefined1 auVar28 = vblendps_avx(vpermilps_avx(auVar19, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xee)), 0xcc);
    auVar28._0_4_ += vpermilps_avx(auVar19, 0x44)._0_4_;
    auVar28._4_4_ += vpermilps_avx(auVar19, 0x44)._4_4_;
    auVar28._8_4_ += vpermilps_avx(auVar19, 0x44)._8_4_;
    auVar28._12_4_ += vpermilps_avx(auVar19, 0x44)._12_4_;
    auVar28._16_4_ += vpermilps_avx(auVar19, 0x44)._16_4_;
    auVar28._20_4_ += vpermilps_avx(auVar19, 0x44)._20_4_;
    auVar28._24_4_ += vpermilps_avx(auVar19, 0x44)._24_4_;
    auVar28._28_4_ += vpermilps_avx(auVar19, 0x44)._28_4_;

    undefined1 auVar7_2 = vperm2f128_avx(auVar6, vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31), 0);
    auVar7_2._0_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._0_4_ + vperm2f128_avx(auVar6, auVar6, 0)._0_4_;
    auVar7_2._4_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._4_4_ + vperm2f128_avx(auVar6, auVar6, 0)._4_4_;
    auVar7_2._8_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._8_4_ + vperm2f128_avx(auVar6, auVar6, 0)._8_4_;
    auVar7_2._12_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._12_4_ + vperm2f128_avx(auVar6, auVar6, 0)._12_4_;
    auVar7_2._16_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._16_4_ + vperm2f128_avx(auVar6, auVar6, 0)._16_4_;
    auVar7_2._20_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._20_4_ + vperm2f128_avx(auVar6, auVar6, 0)._20_4_;
    auVar7_2._24_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._24_4_ + vperm2f128_avx(auVar6, auVar6, 0)._24_4_;
    auVar7_2._28_4_ = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31)._28_4_ + vperm2f128_avx(auVar6, auVar6, 0)._28_4_;

    undefined1 auVar11_2 = vperm2f128_avx(auVar10, vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31), 0);
    auVar11_2._0_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._0_4_ + vperm2f128_avx(auVar10, auVar10, 0)._0_4_;
    auVar11_2._4_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._4_4_ + vperm2f128_avx(auVar10, auVar10, 0)._4_4_;
    auVar11_2._8_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._8_4_ + vperm2f128_avx(auVar10, auVar10, 0)._8_4_;
    auVar11_2._12_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._12_4_ + vperm2f128_avx(auVar10, auVar10, 0)._12_4_;
    auVar11_2._16_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._16_4_ + vperm2f128_avx(auVar10, auVar10, 0)._16_4_;
    auVar11_2._20_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._20_4_ + vperm2f128_avx(auVar10, auVar10, 0)._20_4_;
    auVar11_2._24_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._24_4_ + vperm2f128_avx(auVar10, auVar10, 0)._24_4_;
    auVar11_2._28_4_ = vperm2f128_avx(auVar10, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar10), 0x31)._28_4_ + vperm2f128_avx(auVar10, auVar10, 0)._28_4_;

    undefined1 auVar15_2 = vperm2f128_avx(auVar14, vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31), 0);
    auVar15_2._0_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._0_4_ + vperm2f128_avx(auVar14, auVar14, 0)._0_4_;
    auVar15_2._4_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._4_4_ + vperm2f128_avx(auVar14, auVar14, 0)._4_4_;
    auVar15_2._8_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._8_4_ + vperm2f128_avx(auVar14, auVar14, 0)._8_4_;
    auVar15_2._12_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._12_4_ + vperm2f128_avx(auVar14, auVar14, 0)._12_4_;
    auVar15_2._16_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._16_4_ + vperm2f128_avx(auVar14, auVar14, 0)._16_4_;
    auVar15_2._20_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._20_4_ + vperm2f128_avx(auVar14, auVar14, 0)._20_4_;
    auVar15_2._24_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._24_4_ + vperm2f128_avx(auVar14, auVar14, 0)._24_4_;
    auVar15_2._28_4_ = vperm2f128_avx(auVar14, vsubps_avx(ZEXT832(0), auVar14), 0x31)._28_4_ + vperm2f128_avx(auVar14, auVar14, 0)._28_4_;

    undefined1 auVar17_2 = vperm2f128_avx(auVar16_2, vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31), 0);
    auVar17_2._0_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._0_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._0_4_;
    auVar17_2._4_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._4_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._4_4_;
    auVar17_2._8_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._8_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._8_4_;
    auVar17_2._12_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._12_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._12_4_;
    auVar17_2._16_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._16_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._16_4_;
    auVar17_2._20_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._20_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._20_4_;
    auVar17_2._24_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._24_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._24_4_;
    auVar17_2._28_4_ = vperm2f128_avx(auVar16_2, vsubps_avx(ZEXT832(0), auVar16_2), 0x31)._28_4_ + vperm2f128_avx(auVar16_2, auVar16_2, 0)._28_4_;

    undefined1 auVar19_2 = vperm2f128_avx(auVar18, vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31), 0);
    auVar19_2._0_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._0_4_ + vperm2f128_avx(auVar18, auVar18, 0)._0_4_;
    auVar19_2._4_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._4_4_ + vperm2f128_avx(auVar18, auVar18, 0)._4_4_;
    auVar19_2._8_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._8_4_ + vperm2f128_avx(auVar18, auVar18, 0)._8_4_;
    auVar19_2._12_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._12_4_ + vperm2f128_avx(auVar18, auVar18, 0)._12_4_;
    auVar19_2._16_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._16_4_ + vperm2f128_avx(auVar18, auVar18, 0)._16_4_;
    auVar19_2._20_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._20_4_ + vperm2f128_avx(auVar18, auVar18, 0)._20_4_;
    auVar19_2._24_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._24_4_ + vperm2f128_avx(auVar18, auVar18, 0)._24_4_;
    auVar19_2._28_4_ = vperm2f128_avx(auVar18, vsubps_avx(ZEXT432(0) << 0x20, auVar18), 0x31)._28_4_ + vperm2f128_avx(auVar18, auVar18, 0)._28_4_;

    undefined1 auVar23_2 = vperm2f128_avx(auVar22, vperm2f128_avx(auVar22, vsubps_avx(ZEXT432(0) << 0x20, auVar22), 0x31), 0);
    auVar23_2._0_4_ = vperm2f
