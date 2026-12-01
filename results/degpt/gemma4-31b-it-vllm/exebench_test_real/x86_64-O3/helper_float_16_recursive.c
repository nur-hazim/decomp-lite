\*
void FUN_00101100(undefined1 (*param_1) [32], int param_2)
{
  undefined1 auVar1 [32], auVar2 [32], auVar7 [32], auVar11 [32], auVar13 [32], auVar19 [32], auVar20 [32], auVar21 [32], auVar53 [32];
  undefined1 (*pauVar4) [32], (*pauVar5) [32];
  bool bVar3;

  // Fast Fourier Transform (FFT) Stage: 13-point or specific butterfly size
  if (param_2 == 0xd) {
    pauVar4 = param_1;
    do {
      // Load 8 AVX registers (256-bit each) from the current data block
      auVar1 = pauVar4[1];
      auVar2 = pauVar4[2];
      auVar7 = pauVar4[3];
      auVar13 = pauVar4[4];
      auVar19 = pauVar4[5];
      auVar53 = pauVar4[6];
      auVar21 = pauVar4[7];

      // Perform complex multiplication/rotation using AVX permutations and add/sub
      auVar11 = vpermilps_avx(*pauVar4, 0xa0);
      auVar20 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar4, 0xf5));
      auVar20 = vaddsubps_avx(auVar11, auVar20);

      auVar11 = vpermilps_avx(auVar1, 0xa0);
      auVar1 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));

      auVar11 = vpermilps_avx(auVar2, 0xa0);
      auVar2 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));

      auVar11 = vpermilps_avx(auVar7, 0xa0);
      auVar7 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar7, 0xf5)));

      auVar11 = vpermilps_avx(auVar13, 0xa0);
      auVar13 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar13, 0xf5)));

      auVar11 = vpermilps_avx(auVar19, 0xa0);
      auVar19 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xf5)));

      auVar11 = vpermilps_avx(auVar53, 0xa0);
      auVar53 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar53, 0xf5)));

      auVar11 = vpermilps_avx(auVar21, 0xa0);
      auVar21 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar21, 0xf5)));

      undefined1 auVar6 [32], auVar12 [32], auVar18 [32], auVar22 [32], auVar28 [32], auVar34 [32], auVar36 [32];
      
      // Butterfly operations: Sums and differences of complex pairs
      auVar11 = vpermilps_avx(auVar20, 0x44);
      auVar20 = vblendps_avx(vpermilps_avx(auVar20, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar20, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar6)[i] = ((float*)auVar20)[i] + ((float*)auVar11)[i];

      auVar20 = vpermilps_avx(auVar1, 0x44);
      auVar11 = vpermilps_avx(auVar1, 0xee);
      auVar1 = vblendps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, auVar11), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar12)[i] = ((float*)auVar1)[i] + ((float*)auVar20)[i];

      auVar20 = vpermilps_avx(auVar2, 0x44);
      auVar2 = vpermilps_avx(auVar2, 0xee);
      auVar1 = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar18)[i] = ((float*)auVar1)[i] + ((float*)auVar20)[i];

      auVar2 = vpermilps_avx(auVar7, 0x44);
      auVar7 = vpermilps_avx(auVar7, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      undefined1 auVar20_tmp [32];
      for(int i=0; i<8; i++) ((float*)auVar20_tmp)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar13, 0x44);
      auVar7 = vpermilps_avx(auVar13, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar22)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar19, 0x44);
      auVar7 = vpermilps_avx(auVar19, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar28)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar53, 0x44);
      auVar7 = vpermilps_avx(auVar53, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar34)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar21, 0x44);
      auVar7 = vpermilps_avx(auVar21, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar36)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      undefined1 auVar7_final [32], auVar13_final [32], auVar19_final [32], auVar21_final [32], auVar23_final [32], auVar29_final [32], auVar35_final [32], auVar37_final [32];
      
      // Final stage of butterfly: combining results across 128-bit lanes
      auVar2 = vperm2f128_avx(auVar6, auVar6, 0);
      auVar1 = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar7_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar12, auVar12, 0);
      auVar1 = vperm2f128_avx(auVar12, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar12), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar13_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar18, auVar18, 0);
      auVar1 = vperm2f128_avx(auVar18, vsubps_avx(ZEXT832(0), auVar18), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar19_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar20_tmp, auVar20_tmp, 0);
      auVar1 = vperm2f128_avx(auVar20_tmp, vsubps_avx(ZEXT832(0), auVar20_tmp), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar21_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar22, auVar22, 0);
      auVar1 = vperm2f128_avx(auVar22, vsubps_avx(ZEXT432(0) << 0x20, auVar22), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar23_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar28, auVar28, 0);
      auVar1 = vperm2f128_avx(auVar28, vsubps_avx(ZEXT432(0) << 0x20, auVar28), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar29_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar34, auVar34, 0);
      auVar1 = vperm2f128_avx(auVar34, vsubps_avx(ZEXT432(0) << 0x20, auVar34), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar35_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar36, auVar36, 0);
      auVar1 = vperm2f128_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar37_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      undefined1 auVar38 [32], auVar42 [32], auVar46 [32], auVar50 [32], auVar8 [32], auVar14 [32], auVar24 [32], auVar30 [32];
      // Final summation and difference passes to update the original array
      for(int i=0; i<8; i++) ((float*)auVar38)[i] = ((float*)auVar7_final)[i] + ((float*)auVar13_final)[i];
      auVar7 = vsubps_avx(auVar7_final, auVar13_final);
      for(int i=0; i<8; i++) ((float*)auVar42)[i] = ((float*)auVar19_final)[i] + ((float*)auVar21_final)[i];
      auVar2 = vsubps_avx(auVar19_final, auVar21_final);
      for(int i=0; i<8; i++) ((float*)auVar46)[i] = ((float*)auVar23_final)[i] + ((float*)auVar29_final)[i];
      auVar13 = vsubps_avx(auVar23_final, auVar29_final);
      for(int i=0; i<8; i++) ((float*)auVar50)[i] = ((float*)auVar35_final)[i] + ((float*)auVar37_final)[i];
      auVar19 = vsubps_avx(auVar35_final, auVar37_final);
      for(int i=0; i<8; i++) ((float*)auVar8)[i] = ((float*)auVar38)[i] + ((float*)auVar42)[i];
      auVar21 = vsubps_avx(auVar38, auVar42);
      for(int i=0; i<8; i++) ((float*)auVar14)[i] = ((float*)auVar7)[i] + ((float*)auVar2)[i];
      auVar1 = vsubps_avx(auVar7, auVar2);
      for(int i=0; i<8; i++) ((float*)auVar24)[i] = ((float*)auVar46)[i] + ((float*)auVar50)[i];
      auVar2 = vsubps_avx(auVar46, auVar50);
      for(int i=0; i<8; i++) ((float*)auVar30)[i] = ((float*)auVar7)[i] + ((float*)auVar19)[i];
      auVar7 = vsubps_avx(auVar7, auVar19);
      auVar13 = vsubps_avx(auVar8, auVar24);
      auVar53 = vsubps_avx(auVar14, auVar30);
      auVar21 = vsubps_avx(auVar21, auVar2);
      auVar20 = vsubps_avx(auVar1, auVar7);

      // Write back results to memory
      for(int i=0; i<8; i++) ((float*)*pauVar4)[i] = ((float*)auVar8)[i] + ((float*)auVar24)[i];
      for(int i=0; i<8; i++) ((float*)pauVar4[1])[i] = ((float*)auVar14)[i] + ((float*)auVar30)[i];
      for(int i=0; i<8; i++) ((float*)pauVar4[2])[i] = ((float*)auVar21)[i] + ((float*)auVar2)[i];
      for(int i=0; i<8; i++) ((float*)pauVar4[3])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
      pauVar4[4] = auVar13; pauVar4[5] = auVar53; pauVar4[6] = auVar21; pauVar4[7] = auVar20;
      pauVar4 = pauVar4 + 8;
    } while (param_1 + 0x400 != pauVar4);

    // Second pass: larger stride butterfly operations
    pauVar4 = param_1 + 8;
    do {
      pauVar5 = pauVar4 - 8;
      do {
        auVar1 = *pauVar5; auVar2 = pauVar5[8]; auVar7 = pauVar5[0x10]; auVar13 = pauVar5[0x18];
        auVar19 = pauVar5[0x20]; auVar53 = pauVar5[0x28]; auVar21 = pauVar5[0x30]; auVar20 = pauVar5[0x38];
        undefined1 auVar39 [32], auVar43 [32], auVar47 [32], auVar51 [32];
        for(int i=0; i<8; i++) ((float*)auVar39)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar43)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar2 = vsubps_avx(auVar7, auVar13);
        for(int i=0; i<8; i++) ((float*)auVar47)[i] = ((float*)auVar19)[i] + ((float*)auVar53)[i];
        auVar7 = vsubps_avx(auVar19, auVar53);
        for(int i=0; i<8; i++) ((float*)auVar51)[i] = ((float*)auVar21)[i] + ((float*)auVar20)[i];
        auVar13 = vsubps_avx(auVar21, auVar20);
        undefined1 auVar9 [32], auVar15 [32], auVar25 [32], auVar31 [32];
        for(int i=0; i<8; i++) ((float*)auVar9)[i] = ((float*)auVar39)[i] + ((float*)auVar43)[i];
        auVar19 = vsubps_avx(auVar39, auVar43);
        for(int i=0; i<8; i++) ((float*)auVar15)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar25)[i] = ((float*)auVar47)[i] + ((float*)auVar51)[i];
        auVar2 = vsubps_avx(auVar47, auVar51);
        for(int i=0; i<8; i++) ((float*)auVar31)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar7 = vsubps_avx(auVar7, auVar13);
        auVar13 = vsubps_avx(auVar9, auVar25);
        auVar53 = vsubps_avx(auVar15, auVar31);
        auVar21 = vsubps_avx(auVar19, auVar2);
        auVar20 = vsubps_avx(auVar1, auVar7);
        for(int i=0; i<8; i++) ((float*)*pauVar5)[i] = ((float*)auVar9)[i] + ((float*)auVar25)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[8])[i] = ((float*)auVar15)[i] + ((float*)auVar31)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x10])[i] = ((float*)auVar19)[i] + ((float*)auVar2)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x18])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
        pauVar5[0x20] = auVar13; pauVar5[0x28] = auVar53; pauVar5[0x30] = auVar21; pauVar5[0x38] = auVar20;
        pauVar5 = pauVar5 + 1;
      } while (pauVar4 != pauVar5);
      pauVar4 = pauVar4 + 0x40;
    } while (param_1 + 0x408 != pauVar4);

    // Third pass: even larger stride butterfly operations
    pauVar4 = param_1 + 0x40;
    bVar3 = false;
    while(1) {
      pauVar5 = pauVar4 - 0x40;
      do {
        auVar1 = *pauVar5; auVar2 = pauVar5[0x40]; auVar7 = pauVar5[0x80]; auVar13 = pauVar5[0xc0];
        auVar19 = pauVar5[0x100]; auVar53 = pauVar5[0x140]; auVar21 = pauVar5[0x180]; auVar20 = pauVar5[0x1c0];
        undefined1 auVar40 [32], auVar44 [32], auVar48 [32], auVar52 [32];
        for(int i=0; i<8; i++) ((float*)auVar40)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar44)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar2 = vsubps_avx(auVar7, auVar13);
        for(int i=0; i<8; i++) ((float*)auVar48)[i] = ((float*)auVar19)[i] + ((float*)auVar53)[i];
        auVar7 = vsubps_avx(auVar19, auVar53);
        for(int i=0; i<8; i++) ((float*)auVar52)[i] = ((float*)auVar21)[i] + ((float*)auVar20)[i];
        auVar13 = vsubps_avx(auVar21, auVar20);
        undefined1 auVar10 [32], auVar16 [32], auVar26 [32], auVar32 [32];
        for(int i=0; i<8; i++) ((float*)auVar10)[i] = ((float*)auVar40)[i] + ((float*)auVar44)[i];
        auVar19 = vsubps_avx(auVar40, auVar44);
        for(int i=0; i<8; i++) ((float*)auVar16)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar26)[i] = ((float*)auVar48)[i] + ((float*)auVar52)[i];
        auVar2 = vsubps_avx(auVar48, auVar52);
        for(int i=0; i<8; i++) ((float*)auVar32)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar7 = vsubps_avx(auVar7, auVar13);
        auVar13 = vsubps_avx(auVar10, auVar26);
        auVar53 = vsubps_avx(auVar16, auVar32);
        auVar21 = vsubps_avx(auVar19, auVar2);
        auVar20 = vsubps_avx(auVar1, auVar7);
        for(int i=0; i<8; i++) ((float*)*pauVar5)[i] = ((float*)auVar10)[i] + ((float*)auVar26)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x40])[i] = ((float*)auVar16)[i] + ((float*)auVar32)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x80])[i] = ((float*)auVar19)[i] + ((float*)auVar2)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0xc0])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
        pauVar5[0x100] = auVar13; pauVar5[0x140] = auVar53; pauVar5[0x180] = auVar21; pauVar5[0x1c0] = auVar20;
        pauVar5 = pauVar5 + 1;
      } while (pauVar4 != pauVar5);
      pauVar4 = pauVar4 + 0x200;
      if (bVar3) break;
      bVar3 = true;
    }
    // Final cleanup pass: simple sum/diff pairs
    pauVar4 = param_1 + 0x200;
    do {
      auVar1 = *param_1; auVar2 = param_1[0x200];
      auVar7 = vsubps_avx(auVar1, auVar2);
      for(int i=0; i<8; i++) ((float*)*param_1)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
      param_1[0x200] = auVar7;
      param_1 = param_1 + 1;
    } while (param_1 != pauVar4);
    return;
  }
  // Recursive or multi-block FFT processing
  if (param_2 == 0x10) {
    FUN_00101100(param_1, 0xd); FUN_00101100(param_1 + 0x400, 0xd); FUN_00101100(param_1 + 0x800, 0xd);
    FUN_00101100(param_1 + 0xc00, 0xd); FUN_00101100(param_1 + 0x1000, 0xd); FUN_00101100(param_1 + 0x1400, 0xd);
    FUN_00101100(param_1 + 0x1800, 0xd); FUN_00101100(param_1 + 0x1c00, 0xd);
    pauVar4 = param_1 + 0x400;
    do {
      auVar1 = *param_1; auVar2 = param_1[0x400]; auVar7 = param_1[0x800]; auVar13 = param_1[0xc00];
      auVar19 = param_1[0x1000]; auVar53 = param_1[0x1400]; auVar21 = param_1[0x1800]; auVar20 = param_1[0x1c00];
      undefined1 auVar41 [32], auVar45 [32], auVar49 [32];
      for(int i=0; i<8; i++) ((float*)auVar41)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
      auVar1 = vsubps_avx(auVar1, auVar2);
      for(int i=0; i<8; i++) ((float*)auVar45)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
      auVar2 = vsubps_avx(auVar7, auVar13);
      for(int i=0; i<8; i++) ((float*)auVar49)[i] = ((float*)auVar19)[i] + ((float*)auVar53)[i];
      auVar7 = vsubps_avx(auVar19, auVar53);
      undefined1 auVar53_sum [32];
      for(int i=0; i<8; i++) ((float*)auVar53_sum)[i] = ((float*)auVar21)[i] + ((float*)auVar20)[i];
      auVar13 = vsubps_avx(auVar21, auVar20);
      undefined1 auVar11_res [32], auVar17_res [32], auVar27_res [32], auVar33_res [32];
      for(int i=0; i<8; i++) ((float*)auVar11_res)[i] = ((float*)auVar41)[i] + ((float*)auVar45)[i];
      auVar19 = vsubps_avx(auVar41, auVar45);
      for(int i=0; i<8; i++) ((float*)auVar17_res)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
      auVar1 = vsubps_avx(auVar1, auVar2);
      for(int i=0; i<8; i++) ((float*)auVar27_res)[i] = ((float*)auVar49)[i] + ((float*)auVar53_sum)[i];
      auVar2 = vsubps_avx(auVar49, auVar53_sum);
      for(int i=0; i<8; i++) ((float*)auVar33_res)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
      auVar7 = vsubps_avx(auVar7, auVar13);
      auVar13 = vsubps_avx(auVar11_res, auVar27_res);
      auVar53 = vsubps_avx(auVar17_res, auVar33_res);
      auVar21 = vsubps_avx(auVar19, auVar2);
      auVar20 = vsubps_avx(auVar1, auVar7);
      for(int i=0; i<8; i++) ((float*)*param_1)[i] = ((float*)auVar11_res)[i] + ((float*)auVar27_res)[i];
      for(int*\ 
 

void FUN_00101100(undefined1 (*param_1) [32], int param_2)
{
  undefined1 auVar1 [32], auVar2 [32], auVar7 [32], auVar11 [32], auVar13 [32], auVar19 [32], auVar20 [32], auVar21 [32], auVar53 [32];
  undefined1 (*pauVar4) [32], (*pauVar5) [32];
  bool bVar3;

  if (param_2 == 0xd) {
    pauVar4 = param_1;
    do {
      auVar1 = pauVar4[1];
      auVar2 = pauVar4[2];
      auVar7 = pauVar4[3];
      auVar13 = pauVar4[4];
      auVar19 = pauVar4[5];
      auVar53 = pauVar4[6];
      auVar21 = pauVar4[7];

      auVar11 = vpermilps_avx(*pauVar4, 0xa0);
      auVar20 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*pauVar4, 0xf5));
      auVar20 = vaddsubps_avx(auVar11, auVar20);

      auVar11 = vpermilps_avx(auVar1, 0xa0);
      auVar1 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar1, 0xf5)));

      auVar11 = vpermilps_avx(auVar2, 0xa0);
      auVar2 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar2, 0xf5)));

      auVar11 = vpermilps_avx(auVar7, 0xa0);
      auVar7 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(auVar7, 0xf5)));

      auVar11 = vpermilps_avx(auVar13, 0xa0);
      auVar13 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar13, 0xf5)));

      auVar11 = vpermilps_avx(auVar19, 0xa0);
      auVar19 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar19, 0xf5)));

      auVar11 = vpermilps_avx(auVar53, 0xa0);
      auVar53 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar53, 0xf5)));

      auVar11 = vpermilps_avx(auVar21, 0xa0);
      auVar21 = vaddsubps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar21, 0xf5)));

      undefined1 auVar6 [32], auVar12 [32], auVar18 [32], auVar22 [32], auVar28 [32], auVar34 [32], auVar36 [32];
      
      auVar11 = vpermilps_avx(auVar20, 0x44);
      auVar20 = vblendps_avx(vpermilps_avx(auVar20, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(auVar20, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar6)[i] = ((float*)auVar20)[i] + ((float*)auVar11)[i];

      auVar20 = vpermilps_avx(auVar1, 0x44);
      auVar11 = vpermilps_avx(auVar1, 0xee);
      auVar1 = vblendps_avx(auVar11, vsubps_avx(ZEXT432(0) << 0x20, auVar11), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar12)[i] = ((float*)auVar1)[i] + ((float*)auVar20)[i];

      auVar20 = vpermilps_avx(auVar2, 0x44);
      auVar2 = vpermilps_avx(auVar2, 0xee);
      auVar1 = vblendps_avx(auVar2, vsubps_avx(ZEXT432(0) << 0x20, auVar2), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar18)[i] = ((float*)auVar1)[i] + ((float*)auVar20)[i];

      auVar2 = vpermilps_avx(auVar7, 0x44);
      auVar7 = vpermilps_avx(auVar7, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      undefined1 auVar20_tmp [32];
      for(int i=0; i<8; i++) ((float*)auVar20_tmp)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar13, 0x44);
      auVar7 = vpermilps_avx(auVar13, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar22)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar19, 0x44);
      auVar7 = vpermilps_avx(auVar19, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar28)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar53, 0x44);
      auVar7 = vpermilps_avx(auVar53, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar34)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vpermilps_avx(auVar21, 0x44);
      auVar7 = vpermilps_avx(auVar21, 0xee);
      auVar1 = vblendps_avx(auVar7, vsubps_avx(ZEXT432(0) << 0x20, auVar7), 0xcc);
      for(int i=0; i<8; i++) ((float*)auVar36)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      undefined1 auVar7_final [32], auVar13_final [32], auVar19_final [32], auVar21_final [32], auVar23_final [32], auVar29_final [32], auVar35_final [32], auVar37_final [32];
      
      auVar2 = vperm2f128_avx(auVar6, auVar6, 0);
      auVar1 = vperm2f128_avx(auVar6, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar6), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar7_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar12, auVar12, 0);
      auVar1 = vperm2f128_avx(auVar12, vsubps_avx(ZEXT1232(ZEXT812(0)), auVar12), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar13_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar18, auVar18, 0);
      auVar1 = vperm2f128_avx(auVar18, vsubps_avx(ZEXT832(0), auVar18), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar19_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar20_tmp, auVar20_tmp, 0);
      auVar1 = vperm2f128_avx(auVar20_tmp, vsubps_avx(ZEXT832(0), auVar20_tmp), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar21_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar22, auVar22, 0);
      auVar1 = vperm2f128_avx(auVar22, vsubps_avx(ZEXT432(0) << 0x20, auVar22), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar23_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar28, auVar28, 0);
      auVar1 = vperm2f128_avx(auVar28, vsubps_avx(ZEXT432(0) << 0x20, auVar28), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar29_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar34, auVar34, 0);
      auVar1 = vperm2f128_avx(auVar34, vsubps_avx(ZEXT432(0) << 0x20, auVar34), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar35_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      auVar2 = vperm2f128_avx(auVar36, auVar36, 0);
      auVar1 = vperm2f128_avx(auVar36, vsubps_avx(ZEXT432(0) << 0x20, auVar36), 0x31);
      for(int i=0; i<8; i++) ((float*)auVar37_final)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];

      undefined1 auVar38 [32], auVar42 [32], auVar46 [32], auVar50 [32], auVar8 [32], auVar14 [32], auVar24 [32], auVar30 [32];
      for(int i=0; i<8; i++) ((float*)auVar38)[i] = ((float*)auVar7_final)[i] + ((float*)auVar13_final)[i];
      auVar7 = vsubps_avx(auVar7_final, auVar13_final);
      for(int i=0; i<8; i++) ((float*)auVar42)[i] = ((float*)auVar19_final)[i] + ((float*)auVar21_final)[i];
      auVar2 = vsubps_avx(auVar19_final, auVar21_final);
      for(int i=0; i<8; i++) ((float*)auVar46)[i] = ((float*)auVar23_final)[i] + ((float*)auVar29_final)[i];
      auVar13 = vsubps_avx(auVar23_final, auVar29_final);
      for(int i=0; i<8; i++) ((float*)auVar50)[i] = ((float*)auVar35_final)[i] + ((float*)auVar37_final)[i];
      auVar19 = vsubps_avx(auVar35_final, auVar37_final);
      for(int i=0; i<8; i++) ((float*)auVar8)[i] = ((float*)auVar38)[i] + ((float*)auVar42)[i];
      auVar21 = vsubps_avx(auVar38, auVar42);
      for(int i=0; i<8; i++) ((float*)auVar14)[i] = ((float*)auVar7)[i] + ((float*)auVar2)[i];
      auVar1 = vsubps_avx(auVar7, auVar2);
      for(int i=0; i<8; i++) ((float*)auVar24)[i] = ((float*)auVar46)[i] + ((float*)auVar50)[i];
      auVar2 = vsubps_avx(auVar46, auVar50);
      for(int i=0; i<8; i++) ((float*)auVar30)[i] = ((float*)auVar7)[i] + ((float*)auVar19)[i];
      auVar7 = vsubps_avx(auVar7, auVar19);
      auVar13 = vsubps_avx(auVar8, auVar24);
      auVar53 = vsubps_avx(auVar14, auVar30);
      auVar21 = vsubps_avx(auVar21, auVar2);
      auVar20 = vsubps_avx(auVar1, auVar7);

      for(int i=0; i<8; i++) ((float*)*pauVar4)[i] = ((float*)auVar8)[i] + ((float*)auVar24)[i];
      for(int i=0; i<8; i++) ((float*)pauVar4[1])[i] = ((float*)auVar14)[i] + ((float*)auVar30)[i];
      for(int i=0; i<8; i++) ((float*)pauVar4[2])[i] = ((float*)auVar21)[i] + ((float*)auVar2)[i];
      for(int i=0; i<8; i++) ((float*)pauVar4[3])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
      pauVar4[4] = auVar13; pauVar4[5] = auVar53; pauVar4[6] = auVar21; pauVar4[7] = auVar20;
      pauVar4 = pauVar4 + 8;
    } while (param_1 + 0x400 != pauVar4);

    pauVar4 = param_1 + 8;
    do {
      pauVar5 = pauVar4 - 8;
      do {
        auVar1 = *pauVar5; auVar2 = pauVar5[8]; auVar7 = pauVar5[0x10]; auVar13 = pauVar5[0x18];
        auVar19 = pauVar5[0x20]; auVar53 = pauVar5[0x28]; auVar21 = pauVar5[0x30]; auVar20 = pauVar5[0x38];
        undefined1 auVar39 [32], auVar43 [32], auVar47 [32], auVar51 [32];
        for(int i=0; i<8; i++) ((float*)auVar39)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar43)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar2 = vsubps_avx(auVar7, auVar13);
        for(int i=0; i<8; i++) ((float*)auVar47)[i] = ((float*)auVar19)[i] + ((float*)auVar53)[i];
        auVar7 = vsubps_avx(auVar19, auVar53);
        for(int i=0; i<8; i++) ((float*)auVar51)[i] = ((float*)auVar21)[i] + ((float*)auVar20)[i];
        auVar13 = vsubps_avx(auVar21, auVar20);
        undefined1 auVar9 [32], auVar15 [32], auVar25 [32], auVar31 [32];
        for(int i=0; i<8; i++) ((float*)auVar9)[i] = ((float*)auVar39)[i] + ((float*)auVar43)[i];
        auVar19 = vsubps_avx(auVar39, auVar43);
        for(int i=0; i<8; i++) ((float*)auVar15)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar25)[i] = ((float*)auVar47)[i] + ((float*)auVar51)[i];
        auVar2 = vsubps_avx(auVar47, auVar51);
        for(int i=0; i<8; i++) ((float*)auVar31)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar7 = vsubps_avx(auVar7, auVar13);
        auVar13 = vsubps_avx(auVar9, auVar25);
        auVar53 = vsubps_avx(auVar15, auVar31);
        auVar21 = vsubps_avx(auVar19, auVar2);
        auVar20 = vsubps_avx(auVar1, auVar7);
        for(int i=0; i<8; i++) ((float*)*pauVar5)[i] = ((float*)auVar9)[i] + ((float*)auVar25)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[8])[i] = ((float*)auVar15)[i] + ((float*)auVar31)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x10])[i] = ((float*)auVar19)[i] + ((float*)auVar2)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x18])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
        pauVar5[0x20] = auVar13; pauVar5[0x28] = auVar53; pauVar5[0x30] = auVar21; pauVar5[0x38] = auVar20;
        pauVar5 = pauVar5 + 1;
      } while (pauVar4 != pauVar5);
      pauVar4 = pauVar4 + 0x40;
    } while (param_1 + 0x408 != pauVar4);

    pauVar4 = param_1 + 0x40;
    bVar3 = false;
    while(1) {
      pauVar5 = pauVar4 - 0x40;
      do {
        auVar1 = *pauVar5; auVar2 = pauVar5[0x40]; auVar7 = pauVar5[0x80]; auVar13 = pauVar5[0xc0];
        auVar19 = pauVar5[0x100]; auVar53 = pauVar5[0x140]; auVar21 = pauVar5[0x180]; auVar20 = pauVar5[0x1c0];
        undefined1 auVar40 [32], auVar44 [32], auVar48 [32], auVar52 [32];
        for(int i=0; i<8; i++) ((float*)auVar40)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar44)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar2 = vsubps_avx(auVar7, auVar13);
        for(int i=0; i<8; i++) ((float*)auVar48)[i] = ((float*)auVar19)[i] + ((float*)auVar53)[i];
        auVar7 = vsubps_avx(auVar19, auVar53);
        for(int i=0; i<8; i++) ((float*)auVar52)[i] = ((float*)auVar21)[i] + ((float*)auVar20)[i];
        auVar13 = vsubps_avx(auVar21, auVar20);
        undefined1 auVar10 [32], auVar16 [32], auVar26 [32], auVar32 [32];
        for(int i=0; i<8; i++) ((float*)auVar10)[i] = ((float*)auVar40)[i] + ((float*)auVar44)[i];
        auVar19 = vsubps_avx(auVar40, auVar44);
        for(int i=0; i<8; i++) ((float*)auVar16)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
        auVar1 = vsubps_avx(auVar1, auVar2);
        for(int i=0; i<8; i++) ((float*)auVar26)[i] = ((float*)auVar48)[i] + ((float*)auVar52)[i];
        auVar2 = vsubps_avx(auVar48, auVar52);
        for(int i=0; i<8; i++) ((float*)auVar32)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
        auVar7 = vsubps_avx(auVar7, auVar13);
        auVar13 = vsubps_avx(auVar10, auVar26);
        auVar53 = vsubps_avx(auVar16, auVar32);
        auVar21 = vsubps_avx(auVar19, auVar2);
        auVar20 = vsubps_avx(auVar1, auVar7);
        for(int i=0; i<8; i++) ((float*)*pauVar5)[i] = ((float*)auVar10)[i] + ((float*)auVar26)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x40])[i] = ((float*)auVar16)[i] + ((float*)auVar32)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0x80])[i] = ((float*)auVar19)[i] + ((float*)auVar2)[i];
        for(int i=0; i<8; i++) ((float*)pauVar5[0xc0])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
        pauVar5[0x100] = auVar13; pauVar5[0x140] = auVar53; pauVar5[0x180] = auVar21; pauVar5[0x1c0] = auVar20;
        pauVar5 = pauVar5 + 1;
      } while (pauVar4 != pauVar5);
      pauVar4 = pauVar4 + 0x200;
      if (bVar3) break;
      bVar3 = true;
    }
    pauVar4 = param_1 + 0x200;
    do {
      auVar1 = *param_1; auVar2 = param_1[0x200];
      auVar7 = vsubps_avx(auVar1, auVar2);
      for(int i=0; i<8; i++) ((float*)*param_1)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
      param_1[0x200] = auVar7;
      param_1 = param_1 + 1;
    } while (param_1 != pauVar4);
    return;
  }
  if (param_2 == 0x10) {
    FUN_00101100(param_1, 0xd); FUN_00101100(param_1 + 0x400, 0xd); FUN_00101100(param_1 + 0x800, 0xd);
    FUN_00101100(param_1 + 0xc00, 0xd); FUN_00101100(param_1 + 0x1000, 0xd); FUN_00101100(param_1 + 0x1400, 0xd);
    FUN_00101100(param_1 + 0x1800, 0xd); FUN_00101100(param_1 + 0x1c00, 0xd);
    pauVar4 = param_1 + 0x400;
    do {
      auVar1 = *param_1; auVar2 = param_1[0x400]; auVar7 = param_1[0x800]; auVar13 = param_1[0xc00];
      auVar19 = param_1[0x1000]; auVar53 = param_1[0x1400]; auVar21 = param_1[0x1800]; auVar20 = param_1[0x1c00];
      undefined1 auVar41 [32], auVar45 [32], auVar49 [32];
      for(int i=0; i<8; i++) ((float*)auVar41)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
      auVar1 = vsubps_avx(auVar1, auVar2);
      for(int i=0; i<8; i++) ((float*)auVar45)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
      auVar2 = vsubps_avx(auVar7, auVar13);
      for(int i=0; i<8; i++) ((float*)auVar49)[i] = ((float*)auVar19)[i] + ((float*)auVar53)[i];
      auVar7 = vsubps_avx(auVar19, auVar53);
      undefined1 auVar53_sum [32];
      for(int i=0; i<8; i++) ((float*)auVar53_sum)[i] = ((float*)auVar21)[i] + ((float*)auVar20)[i];
      auVar13 = vsubps_avx(auVar21, auVar20);
      undefined1 auVar11_res [32], auVar17_res [32], auVar27_res [32], auVar33_res [32];
      for(int i=0; i<8; i++) ((float*)auVar11_res)[i] = ((float*)auVar41)[i] + ((float*)auVar45)[i];
      auVar19 = vsubps_avx(auVar41, auVar45);
      for(int i=0; i<8; i++) ((float*)auVar17_res)[i] = ((float*)auVar1)[i] + ((float*)auVar2)[i];
      auVar1 = vsubps_avx(auVar1, auVar2);
      for(int i=0; i<8; i++) ((float*)auVar27_res)[i] = ((float*)auVar49)[i] + ((float*)auVar53_sum)[i];
      auVar2 = vsubps_avx(auVar49, auVar53_sum);
      for(int i=0; i<8; i++) ((float*)auVar33_res)[i] = ((float*)auVar7)[i] + ((float*)auVar13)[i];
      auVar7 = vsubps_avx(auVar7, auVar13);
      auVar13 = vsubps_avx(auVar11_res, auVar27_res);
      auVar53 = vsubps_avx(auVar17_res, auVar33_res);
      auVar21 = vsubps_avx(auVar19, auVar2);
      auVar20 = vsubps_avx(auVar1, auVar7);
      for(int i=0; i<8; i++) ((float*)*param_1)[i] = ((float*)auVar11_res)[i] + ((float*)auVar27_res)[i];
      for(int i=0; i<8; i++) ((float*)param_1[0x400])[i] = ((float*)auVar17_res)[i] + ((float*)auVar33_res)[i];
      for(int i=0; i<8; i++) ((float*)param_1[0x800])[i] = ((float*)auVar19)[i] + ((float*)auVar2)[i];
      for(int i=0; i<8; i++) ((float*)param_1[0xc00])[i] = ((float*)auVar1)[i] + ((float*)auVar7)[i];
      param
