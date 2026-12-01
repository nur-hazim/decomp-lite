void process_avx_vectors(undefined1 (*vector_array) [32], int mode)
{
  // Local buffers for AVX register emulation (32 bytes each)
  undefined1 vec_reg2 [32], vec_reg3 [32], vec_reg4 [32], vec_reg5 [32], vec_reg6 [32], 
            vec_reg7 [32], vec_reg8 [32], vec_reg9 [32], vec_reg10 [32], vec_reg12 [32], 
            vec_reg13 [32], vec_reg14 [32], vec_reg15 [32], vec_reg16 [32], vec_reg17 [32], 
            vec_reg18 [32], vec_reg20 [32], vec_reg21 [32], vec_reg22 [32], vec_reg24 [32], 
            vec_reg25 [32], vec_reg26 [32], vec_reg27 [32], vec_reg28 [32], vec_reg30 [32], 
            vec_reg32 [32], vec_reg34 [32];

  if (mode == 6) {
    // Load input vectors from param_1 array
    vec_reg2 = vector_array[1];
    vec_reg3 = vector_array[2];
    vec_reg5 = vector_array[3];
    vec_reg9 = vector_array[4];
    vec_reg13 = vector_array[5];
    vec_reg15 = vector_array[6];
    vec_reg17 = vector_array[7];

    // Perform AVX permutation and arithmetic operations on the first vector
    vec_reg6 = vpermilps_avx(*vector_array, 0xa0);
    vec_reg14 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*vector_array, 0xf5));
    vec_reg14 = vaddsubps_avx(vec_reg6, vec_reg14);

    // Repeat permutation and arithmetic for vectors 1 through 7
    vec_reg6 = vpermilps_avx(vec_reg2, 0xa0);
    vec_reg2 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg2, 0xf5)));

    vec_reg6 = vpermilps_avx(vec_reg3, 0xa0);
    vec_reg3 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg3, 0xf5)));

    vec_reg6 = vpermilps_avx(vec_reg5, 0xa0);
    vec_reg5 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg5, 0xf5)));

    vec_reg6 = vpermilps_avx(vec_reg9, 0xa0);
    vec_reg9 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg9, 0xf5)));

    vec_reg6 = vpermilps_avx(vec_reg13, 0xa0);
    vec_reg13 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg13, 0xf5)));

    vec_reg6 = vpermilps_avx(vec_reg15, 0xa0);
    vec_reg15 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg15, 0xf5)));

    vec_reg6 = vpermilps_avx(vec_reg17, 0xa0);
    vec_reg17 = vaddsubps_avx(vec_reg6, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg17, 0xf5)));

    // Stage 2: Blend and sum permutations for each processed vector
    vec_reg6 = vpermilps_avx(vec_reg14, 0x44);
    vec_reg4 = vpermilps_avx(vec_reg14, 0xee);
    vec_reg14 = vblendps_avx(vec_reg4, vsubps_avx(ZEXT432(0) << 0x20, vec_reg4), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg4)[i/4] = ((float*)vec_reg14)[i/4] + ((float*)vec_reg6)[i/4];

    vec_reg14 = vpermilps_avx(vec_reg2, 0x44);
    vec_reg6 = vpermilps_avx(vec_reg2, 0xee);
    vec_reg2 = vblendps_avx(vec_reg6, vsubps_avx(ZEXT432(0) << 0x20, vec_reg6), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg8)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg14)[i/4];

    vec_reg14 = vpermilps_avx(vec_reg3, 0x44);
    vec_reg3 = vpermilps_avx(vec_reg3, 0xee);
    vec_reg2 = vblendps_avx(vec_reg3, vsubps_avx(ZEXT432(0) << 0x20, vec_reg3), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg12)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg14)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg5, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg5, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg14)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg9, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg9, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg16)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg13, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg13, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg20)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg15, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg15, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg24)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg3 = vpermilps_avx(vec_reg17, 0x44);
    vec_reg5 = vpermilps_avx(vec_reg17, 0xee);
    vec_reg2 = vblendps_avx(vec_reg5, vsubps_avx(ZEXT432(0) << 0x20, vec_reg5), 0xcc);
    for(int i=0; i<32; i+=4) ((float*)vec_reg26)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    // Stage 3: Final permutation and summation for each vector
    vec_reg2 = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, vec_reg4);
    vec_reg3 = vperm2f128_avx(vec_reg4, vec_reg4, 0);
    vec_reg2 = vperm2f128_avx(vec_reg4, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg5)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT1232(ZEXT812(0)), vec_reg8);
    vec_reg3 = vperm2f128_avx(vec_reg8, vec_reg8, 0);
    vec_reg2 = vperm2f128_avx(vec_reg8, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg9)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT832(0), vec_reg12);
    vec_reg3 = vperm2f128_avx(vec_reg12, vec_reg12, 0);
    vec_reg2 = vperm2f128_avx(vec_reg12, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg13)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT832(0), vec_reg14);
    vec_reg3 = vperm2f128_avx(vec_reg14, vec_reg14, 0);
    vec_reg2 = vperm2f128_avx(vec_reg14, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg15)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT432(0) << 0x20, vec_reg16);
    vec_reg3 = vperm2f128_avx(vec_reg16, vec_reg16, 0);
    vec_reg2 = vperm2f128_avx(vec_reg16, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg17)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT432(0) << 0x20, vec_reg20);
    vec_reg3 = vperm2f128_avx(vec_reg20, vec_reg20, 0);
    vec_reg2 = vperm2f128_avx(vec_reg20, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg21)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT432(0) << 0x20, vec_reg24);
    vec_reg3 = vperm2f128_avx(vec_reg24, vec_reg24, 0);
    vec_reg2 = vperm2f128_avx(vec_reg24, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg25)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    vec_reg2 = vsubps_avx(ZEXT432(0) << 0x20, vec_reg26);
    vec_reg3 = vperm2f128_avx(vec_reg26, vec_reg26, 0);
    vec_reg2 = vperm2f128_avx(vec_reg26, vec_reg2, 0x31);
    for(int i=0; i<32; i+=4) ((float*)vec_reg27)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];

    // Stage 4: Butterfly-style sum and difference operations
    for(int i=0; i<32; i+=4) ((float*)vec_reg28)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
    vec_reg2 = vsubps_avx(vec_reg5, vec_reg9);

    for(int i=0; i<32; i+=4) ((float*)vec_reg30)[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg15)[i/4];
    vec_reg3 = vsubps_avx(vec_reg13, vec_reg15);

    for(int i=0; i<32; i+=4) ((float*)vec_reg32)[i/4] = ((float*)vec_reg17)[i/4] + ((float*)vec_reg21)[i/4];
    vec_reg5 = vsubps_avx(vec_reg17, vec_reg21);

    for(int i=0; i<32; i+=4) ((float*)vec_reg34)[i/4] = ((float*)vec_reg25)[i/4] + ((float*)vec_reg27)[i/4];
    vec_reg9 = vsubps_avx(vec_reg25, vec_reg27);

    for(int i=0; i<32; i+=4) ((float*)vec_reg6)[i/4] = ((float*)vec_reg28)[i/4] + ((float*)vec_reg30)[i/4];
    vec_reg13 = vsubps_avx(vec_reg28, vec_reg30);

    for(int i=0; i<32; i+=4) ((float*)vec_reg10)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];
    vec_reg2 = vsubps_avx(vec_reg2, vec_reg3);

    for(int i=0; i<32; i+=4) ((float*)vec_reg18)[i/4] = ((float*)vec_reg32)[i/4] + ((float*)vec_reg34)[i/4];
    vec_reg3 = vsubps_avx(vec_reg32, vec_reg34);

    for(int i=0; i<32; i+=4) ((float*)vec_reg22)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
    vec_reg5 = vsubps_avx(vec_reg5, vec_reg9);

    // Final subtraction stage
    vec_reg9 = vsubps_avx(vec_reg6, vec_reg18);
    vec_reg15 = vsubps_avx(vec_reg10, vec_reg22);
    vec_reg17 = vsubps_avx(vec_reg13, vec_reg3);
    vec_reg14 = vsubps_avx(vec_reg2, vec_reg5);

    // Write results back to the original param_1 array
    for(int i=0; i<32; i+=4) ((float*)*vector_array)[i/4] = ((float*)vec_reg6)[i/4] + ((float*)vec_reg18)[i/4];
    for(int i=0; i<32; i+=4) ((float*)vector_array[1])[i/4] = ((float*)vec_reg10)[i/4] + ((float*)vec_reg22)[i/4];
    for(int i=0; i<32; i+=4) ((float*)vector_array[2])[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg3)[i/4];
    for(int i=0; i<32; i+=4) ((float*)vector_array[3])[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg5)[i/4];
    vector_array[4] = vec_reg9; vector_array[5] = vec_reg15; vector_array[6] = vec_reg17; vector_array[7] = vec_reg14;
  }
  else if (mode == 9) {
    // Recursive calls to process multiple blocks of 8 vectors
    process_avx_vectors(vector_array, 6);
    process_avx_vectors(vector_array + 8, 6);
    process_avx_vectors(vector_array + 0x10, 6);
    process_avx_vectors(vector_array + 0x18, 6);
    process_avx_vectors(vector_array + 0x20, 6);
    process_avx_vectors(vector_array + 0x28, 6);
    process_avx_vectors(vector_array + 0x30, 6);
    process_avx_vectors(vector_array + 0x38, 6);

    undefined1 (*end_ptr) [32] = vector_array + 8;
    // Final aggregation loop across the processed blocks
    do {
      vec_reg2 = *vector_array; vec_reg3 = vector_array[8]; vec_reg5 = vector_array[0x10]; vec_reg9 = vector_array[0x18];
      vec_reg13 = vector_array[0x20]; vec_reg15 = vector_array[0x28]; vec_reg17 = vector_array[0x30]; vec_reg14 = vector_array[0x38];
      
      // Sum and difference operations for block aggregation
      for(int i=0; i<32; i+=4) ((float*)vec_reg29)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];
      vec_reg2 = vsubps_avx(vec_reg2, vec_reg3);
      for(int i=0; i<32; i+=4) ((float*)vec_reg31)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
      vec_reg3 = vsubps_avx(vec_reg5, vec_reg9);
      for(int i=0; i<32; i+=4) ((float*)vec_reg33)[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg15)[i/4];
      vec_reg5 = vsubps_avx(vec_reg13, vec_reg15);
      for(int i=0; i<32; i+=4) ((float*)vec_reg35)[i/4] = ((float*)vec_reg17)[i/4] + ((float*)vec_reg14)[i/4];
      vec_reg9 = vsubps_avx(vec_reg17, vec_reg14);
      for(int i=0; i<32; i+=4) ((float*)vec_reg7)[i/4] = ((float*)vec_reg29)[i/4] + ((float*)vec_reg31)[i/4];
      vec_reg13 = vsubps_avx(vec_reg29, vec_reg31);
      for(int i=0; i<32; i+=4) ((float*)auVar11)[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg3)[i/4];
      vec_reg2 = vsubps_avx(vec_reg2, vec_reg3);
      for(int i=0; i<32; i+=4) ((float*)auVar19)[i/4] = ((float*)vec_reg33)[i/4] + ((float*)vec_reg35)[i/4];
      vec_reg3 = vsubps_avx(vec_reg33, vec_reg35);
      for(int i=0; i<32; i+=4) ((float*)auVar23)[i/4] = ((float*)vec_reg5)[i/4] + ((float*)vec_reg9)[i/4];
      vec_reg5 = vsubps_avx(vec_reg5, vec_reg9);
      vec_reg9 = vsubps_avx(vec_reg7, auVar19);
      vec_reg15 = vsubps_avx(auVar11, auVar23);
      vec_reg17 = vsubps_avx(vec_reg13, vec_reg3);
      vec_reg14 = vsubps_avx(vec_reg2, vec_reg5);
      
      // Write aggregated results back to memory
      for(int i=0; i<32; i+=4) ((float*)*vector_array)[i/4] = ((float*)vec_reg7)[i/4] + ((float*)auVar19)[i/4];
      for(int i=0; i<32; i+=4) ((float*)vector_array[8])[i/4] = ((float*)auVar11)[i/4] + ((float*)auVar23)[i/4];
      for(int i=0; i<32; i+=4) ((float*)vector_array[0x10])[i/4] = ((float*)vec_reg13)[i/4] + ((float*)vec_reg3)[i/4];
      for(int i=0; i<32; i+=4) ((float*)vector_array[0x18])[i/4] = ((float*)vec_reg2)[i/4] + ((float*)vec_reg5)[i/4];
      vector_array[0x20] = vec_reg9; vector_array[0x28] = vec_reg15; vector_array[0x30] = vec_reg17; vector_array[0x38] = vec_reg14;
      
      vector_array = vector_array + 1;
    } while (vector_array != end_ptr);
  }
}
