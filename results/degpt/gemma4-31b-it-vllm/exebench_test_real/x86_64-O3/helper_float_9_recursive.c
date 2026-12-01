void fft_process(undefined1 (*data_blocks) [32], int mode)
{
  // Local buffers for AVX register emulation (32 bytes each)
  undefined1 vec_reg2 [32], vec_reg3 [32], vec_reg4 [32], vec_reg5 [32], vec_reg6 [32], vec_tmp [32], vec_reg8 [32], vec_reg9 [32], vec_reg10 [32], vec_reg11 [32], vec_reg12 [32], vec_reg13 [32], vec_reg14 [32], vec_reg15 [32], vec_reg16 [32], vec_reg17 [32], vec_reg18 [32], vec_reg19 [32], vec_reg20 [32], vec_reg21 [32], vec_reg22 [32], vec_reg23 [32], vec_reg24 [32], vec_reg25 [32], vec_reg26 [32], vec_reg27 [32], vec_reg28 [32], vec_reg29 [32], vec_reg30 [32], vec_reg31 [32], vec_reg32 [32], vec_reg33 [32], vec_reg34 [32], vec_reg35 [32];

  // Case 6: Fast Fourier Transform (FFT) Butterfly / Permutation Stage
  if (mode == 6) {
    // Load input blocks into local buffers
    vec_reg2 = data_blocks[1];
    vec_reg3 = data_blocks[2];
    vec_reg5 = data_blocks[3];
    vec_reg9 = data_blocks[4];
    vec_reg13 = data_blocks[5];
    vec_reg35 = data_blocks[6];
    vec_reg15 = data_blocks[7];

    // Perform complex number permutations and arithmetic (AVX SIMD)
    vec_tmp = vpermilps_avx(*data_blocks, 0xa0);
    vec_reg14 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*data_blocks, 0xf5));
    vec_reg14 = vaddsubps_avx(vec_tmp, vec_reg14);

    vec_tmp = vpermilps_avx(vec_reg2, 0xa0);
    vec_reg2 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg2, 0xf5)));

    vec_tmp = vpermilps_avx(vec_reg3, 0xa0);
    vec_reg3 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg3, 0xf5)));

    vec_tmp = vpermilps_avx(vec_reg5, 0xa0);
    vec_reg5 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg5, 0xf5)));

    vec_tmp = vpermilps_avx(vec_reg9, 0xa0);
    vec_reg9 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg9, 0xf5)));

    vec_tmp = vpermilps_avx(vec_reg13, 0xa0);
    vec_reg13 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg13, 0xf5)));

    vec_tmp = vpermilps_avx(vec_reg35, 0xa0);
    vec_reg35 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg35, 0xf5)));

    vec_tmp = vpermilps_avx(vec_reg15, 0xa0);
    vec_reg15 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg15, 0xf5)));

    // Stage 1: Interleave and combine real/imaginary parts
    vec_tmp = vpermilps_avx(vec_reg14, 0x44);
    vec_reg11 = vpermilps_avx(vec_reg14, 0xee);
    vec_reg14 = vblendps_avx(vec_reg11, vsubps_avx(ZEXT432(0) << 0x20, vec_reg11), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg4)[i/4] = ((float*)vec_reg14)[i/4] + ((float*)vec_tmp)[i/4];

    vec_reg14 = vpermilps_avx(vec_reg2, 0x44);
    vec_tmp = vpermilps_avx(vec_reg2, 0xee);
    vec_reg2 = vblendps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vec_tmp), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg8)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg14)[i/4];

    vec_reg14 = vpermilps_avx(vec_reg3, 0x44);
    vec_reg3 = vpermilps_avx(vec_reg3, 0xee);
    vec_reg2 = vblendps_avx(vec_reg3, vsubps_avx(ZEXT432(0) << 0x20, vec_reg3), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg12)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg14)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg5, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg5, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg14)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg9, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg9, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg16)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg13, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg13, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg20)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg35, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg35, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg24)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg15, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg15, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg26)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    // Stage 2: 128-bit lane permutations and additions
    vec_reg3 = vperm2f128_avx(vec_reg4, vec_reg4, 0);
    vec_reg2 = vperm2f128_avx(vec_reg4, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, vec_reg4), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg5)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg8, vec_reg8, 0);
    vec_reg2 = vperm2f128_avx(vec_reg8, vsubps_avx(ZEXT1232(ZEXT812(0)), vec_reg8), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg9)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg12, vec_reg12, 0);
    vec_reg2 = vperm2f128_avx(vec_reg12, vsubps_avx(ZEXT832(0), vec_reg12), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg13)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg14, vec_reg14, 0);
    vec_reg2 = vperm2f128_avx(vec_reg14, vsubps_avx(ZEXT832(0), vec_reg14), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg15)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg16, vec_reg16, 0);
    vec_reg2 = vperm2f128_avx(vec_reg16, vsubps_avx(ZEXT432(0) << 0x20, vec_reg16), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg17)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg20, vec_reg20, 0);
    vec_reg2 = vperm2f128_avx(vec_reg20, vsubps_avx(ZEXT432(0) << 0x20, vec_reg20), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg21)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg24, vec_reg24, 0);
    vec_reg2 = vperm2f128_avx(vec_reg24, vsubps_avx(ZEXT432(0) << 0x20, vec_reg24), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg25)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vperm2f128_avx(vec_reg26, vec_reg26, 0);
    vec_reg2 = vperm2f128_avx(vec_reg26, vsubps_avx(ZEXT432(0) << 0x20, vec_reg26), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg27)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    // Stage 3: Final summation and difference (Butterfly operations)
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg28)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
    vec_reg2 = vsubps_avx(vec_reg5, vec_reg9);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg30)[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg15)[i/4];
    vec_reg3 = vsubps_avx(vec_reg13, vec_reg15);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg32)[i/4] = ((float*)vec_reg17)[i/4] + ((float*)vec_reg21)[i/4];
    vec_reg5 = vsubps_avx(vec_reg17, vec_reg21);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg34)[i/4] = ((float*)vec_reg25)[i/4] + ((float*)vec_reg27)[i/4];
    vec_reg9 = vsubps_avx(vec_reg25, vec_reg27);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg6)[i/4] = ((float*)vec_reg28)[i/4] + ((float*)vec_reg30)[i/4];
    vec_reg13 = vsubps_avx(vec_reg28, vec_reg30);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg10)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];
    vec_reg2 = vsubps_avx(vec_reg2, vec_reg3);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg18)[i/4] = ((float*)vec_reg32)[i/4] + ((float*)vec_reg34)[i/4];
    vec_reg3 = vsubps_avx(vec_reg32, vec_reg34);

    for (int i = 0; i < 32; i += 4) ((float*)vec_reg22)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
    vec_reg5 = vsubps_avx(vec_reg5, vec_reg9);

    // Final subtraction results
    vec_reg9 = vsubps_avx(vec_reg6, vec_reg18);
    vec_reg35 = vsubps_avx(vec_reg10, vec_reg22);
    vec_reg15 = vsubps_avx(vec_reg13, vec_reg3);
    vec_reg14 = vsubps_avx(vec_reg2, vec_reg5);

    // Write results back to the original memory buffer
    for (int i = 0; i < 32; i += 4) ((float*)*data_blocks)[i/4] = ((float*)vec_reg6)[i/4] + ((float*)vec_reg18)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_blocks[1])[i/4] = ((float*)vec_reg10)[i/4] + ((float*)vec_reg22)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_blocks[2])[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg3)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_blocks[3])[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg5)[i/4];
    data_blocks[4] = vec_reg9; data_blocks[5] = vec_reg35; data_blocks[6] = vec_reg15; data_blocks[7] = vec_reg14;
    return;
  }

  // Case 9: Recursive/Iterative FFT processing for larger data blocks
  if (mode == 9) {
    undefined1 (*end_ptr) [32] = data_blocks + 8;
    // Process sub-blocks using the Case 6 logic
    for (int i = 0; i < 64; i += 8) fft_process(data_blocks + i, 6);
    
    // Final aggregation loop
    do {
      vec_reg2 = *data_blocks; vec_reg3 = data_blocks[8]; vec_reg5 = data_blocks[0x10]; vec_reg9 = data_blocks[0x18];
      vec_reg13 = data_blocks[0x20]; vec_reg35 = data_blocks[0x28]; vec_reg15 = data_blocks[0x30]; vec_reg14 = data_blocks[0x38];
      
      // Sum and Difference pairs
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg29)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];
      vec_reg2 = vsubps_avx(vec_reg2, vec_reg3);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg31)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
      vec_reg3 = vsubps_avx(vec_reg5, vec_reg9);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg33)[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg35)[i/4];
      vec_reg5 = vsubps_avx(vec_reg13, vec_reg35);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg35)[i/4] = ((float*)vec_reg15)[i/4] + ((float*)vec_reg14)[i/4];
      vec_reg9 = vsubps_avx(vec_reg15, vec_reg14);
      
      // Second level of aggregation
      for (int i = 0; i < 32; i += 4) ((float*)vec_tmp)[i/4] = ((float*)vec_reg29)[i/4] + ((float*)vec_reg31)[i/4];
      vec_reg13 = vsubps_avx(vec_reg29, vec_reg31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg11)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];
      vec_reg2 = vsubps_avx(vec_reg2, vec_reg3);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg19)[i/4] = ((float*)vec_reg33)[i/4] + ((float*)vec_reg35)[i/4];
      vec_reg3 = vsubps_avx(vec_reg33, vec_reg35);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg23)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
      vec_reg5 = vsubps_avx(vec_reg5, vec_reg9);
      
      // Final differences
      vec_reg9 = vsubps_avx(vec_tmp, vec_reg19);
      vec_reg35 = vsubps_avx(vec_reg11, vec_reg23);
      vec_reg15 = vsubps_avx(vec_reg13, vec_reg3);
      vec_reg14 = vsubps_avx(vec_reg2, vec_reg5);
      
      // Write back to memory
      for (int i = 0; i < 32; i += 4) ((float*)*data_blocks)[i/4] = ((float*)vec_tmp)[i/4] + ((float*)vec_reg19)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_blocks[8])[i/4] = ((float*)vec_reg11)[i/4] + ((float*)vec_reg23)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_blocks[0x10])[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg3)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_blocks[0x18])[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg5)[i/4];
      data_blocks[0x20] = vec_reg9; data_blocks[0x28] = vec_reg35; data_blocks[0x30] = vec_reg15; data_blocks[0x38] = vec_reg14;
      
      data_blocks = data_blocks + 1;
    } while (end_ptr != data_blocks);
  }
}
