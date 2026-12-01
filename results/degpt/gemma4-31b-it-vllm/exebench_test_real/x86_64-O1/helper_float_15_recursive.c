void fwht_avx(undefined1 (*data) [32], int transform_size)
{
  undefined1 vec_a [32], vec_b [32], vec_c [32], vec_tmp [32], vec_d [32], vec_e [32], vec_f [32], vec_g [32], vec_h [32];
  undefined1 (*ptr_block) [32], (*ptr_stride) [32];
  long stride_offset;

  // Fast Walsh-Hadamard Transform (FWHT) implementation
  if (transform_size == 0xd) {
    ptr_block = data;
    do {
      // Load 8 AVX registers (256-bit each) from the current block
      undefined1 reg_1 [32], reg_2 [32], reg_3 [32], reg_4 [32], reg_5 [32], reg_6 [32], reg_7 [32];
      
      reg_1 = ptr_block[1];
      reg_2 = ptr_block[2];
      reg_3 = ptr_block[3];
      reg_4 = ptr_block[4];
      reg_5 = ptr_block[5];
      reg_6 = ptr_block[6];
      reg_7 = ptr_block[7];

      // Stage 1: Permute and combine elements within registers (Butterfly operations)
      vec_tmp = vpermilps_avx(*ptr_block, 0xa0);
      vec_f = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*ptr_block, 0xf5));
      vec_f = vaddsubps_avx(vec_tmp, vec_f);

      vec_tmp = vpermilps_avx(reg_1, 0xa0);
      reg_1 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_1, 0xf5)));

      vec_tmp = vpermilps_avx(reg_2, 0xa0);
      reg_2 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_2, 0xf5)));

      vec_tmp = vpermilps_avx(reg_3, 0xa0);
      reg_3 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_3, 0xf5)));

      vec_tmp = vpermilps_avx(reg_4, 0xa0);
      reg_4 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_4, 0xf5)));

      vec_tmp = vpermilps_avx(reg_5, 0xa0);
      reg_5 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_5, 0xf5)));

      vec_tmp = vpermilps_avx(reg_6, 0xa0);
      reg_6 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_6, 0xf5)));

      vec_tmp = vpermilps_avx(reg_7, 0xa0);
      reg_7 = vaddsubps_avx(vec_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_7, 0xf5)));

      // Stage 2: Cross-lane blending and summation
      undefined1 sum_0 [32], sum_1 [32], sum_2 [32], sum_3 [32], sum_4 [32], sum_5 [32], sum_6 [32];
      
      vec_tmp = vpermilps_avx(vec_f, 0x44);
      sum_0 = vblendps_avx(vpermilps_avx(vec_f, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_f, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_0)[i] += ((float*)vec_tmp)[i];

      vec_f = vpermilps_avx(reg_1, 0x44);
      reg_1 = vblendps_avx(vpermilps_avx(reg_1, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_1, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_1)[i] = ((float*)reg_1)[i] + ((float*)vec_f)[i];

      vec_f = vpermilps_avx(reg_2, 0x44);
      reg_2 = vblendps_avx(vpermilps_avx(reg_2, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_2, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_2)[i] = ((float*)reg_2)[i] + ((float*)vec_f)[i];

      vec_b = vpermilps_avx(reg_3, 0x44);
      reg_3 = vblendps_avx(vpermilps_avx(reg_3, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_3, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)vec_f)[i] = ((float*)reg_3)[i] + ((float*)vec_b)[i];

      vec_b = vpermilps_avx(reg_4, 0x44);
      reg_3 = vblendps_avx(vpermilps_avx(reg_4, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_4, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_3)[i] = ((float*)reg_3)[i] + ((float*)vec_b)[i];

      vec_b = vpermilps_avx(reg_5, 0x44);
      reg_3 = vblendps_avx(vpermilps_avx(reg_5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_5, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_4)[i] = ((float*)reg_3)[i] + ((float*)vec_b)[i];

      vec_b = vpermilps_avx(reg_6, 0x44);
      reg_3 = vblendps_avx(vpermilps_avx(reg_6, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_6, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_5)[i] = ((float*)reg_3)[i] + ((float*)vec_b)[i];

      vec_b = vpermilps_avx(reg_7, 0x44);
      reg_3 = vblendps_avx(vpermilps_avx(reg_7, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_7, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_6)[i] = ((float*)reg_3)[i] + ((float*)vec_b)[i];

      // Stage 3: 128-bit lane permutations and recursive addition/subtraction
      undefined1 pair_sum_0 [32], pair_sum_1 [32], pair_sum_2 [32], pair_sum_3 [32], pair_sum_4 [32], pair_sum_5 [32];
      
      vec_c = vperm2f128_avx(sum_0, vperm2f128_avx(sum_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, sum_0), 0x31), 0);
      vec_d = vperm2f128_avx(sum_1, vperm2f128_avx(sum_1, vsubps_avx(ZEXT1232(ZEXT812(0)), sum_1), 0x31), 0);
      vec_e = vperm2f128_avx(sum_2, vperm2f128_avx(sum_2, vsubps_avx(ZEXT832(0), sum_2), 0x31), 0);
      vec_g = vperm2f128_avx(vec_f, vperm2f128_avx(vec_f, vsubps_avx(ZEXT832(0), vec_f), 0x31), 0);
      vec_h = vperm2f128_avx(sum_3, vperm2f128_avx(sum_3, vsubps_avx(ZEXT432(0) << 0x20, sum_3), 0x31), 0);
      vec_f = vperm2f128_avx(sum_4, vperm2f128_avx(sum_4, vsubps_avx(ZEXT432(0) << 0x20, sum_4), 0x31), 0);
      vec_a = vperm2f128_avx(sum_5, vperm2f128_avx(sum_5, vsubps_avx(ZEXT432(0) << 0x20, sum_5), 0x31), 0);
      vec_b = vperm2f128_avx(sum_6, vperm2f128_avx(sum_6, vsubps_avx(ZEXT432(0) << 0x20, sum_6), 0x31), 0);

      // Butterfly sum/diff pairs
      for(int i=0; i<8; i++) ((float*)pair_sum_0)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
      vec_c = vsubps_avx(vec_c, vec_d);
      for(int i=0; i<8; i++) ((float*)pair_sum_1)[i] = ((float*)vec_e)[i] + ((float*)vec_g)[i];
      vec_b = vsubps_avx(vec_e, vec_g);
      for(int i=0; i<8; i++) ((float*)pair_sum_2)[i] = ((float*)vec_h)[i] + ((float*)vec_f)[i];
      vec_c = vsubps_avx(vec_h, vec_f);
      for(int i=0; i<8; i++) ((float*)pair_sum_3)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
      vec_d = vsubps_avx(vec_a, vec_b);

      for(int i=0; i<8; i++) ((float*)vec_tmp)[i] = ((float*)pair_sum_0)[i] + ((float*)pair_sum_1)[i];
      vec_e = vsubps_avx(pair_sum_0, pair_sum_1);
      for(int i=0; i<8; i++) ((float*)auVar13)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i]; 
      vec_a = vsubps_avx(vec_c, vec_d);
      for(int i=0; i<8; i++) ((float*)pair_sum_4)[i] = ((float*)pair_sum_2)[i] + ((float*)pair_sum_3)[i];
      vec_b = vsubps_avx(pair_sum_2, pair_sum_3);
      for(int i=0; i<8; i++) ((float*)pair_sum_5)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
      vec_c = vsubps_avx(vec_c, vec_d);

      // Final subtraction stage for the block
      vec_d = vsubps_avx(vec_tmp, pair_sum_4);
      vec_g = vsubps_avx(auVar13, pair_sum_5);
      vec_h = vsubps_avx(vec_e, vec_b);
      vec_f = vsubps_avx(vec_a, vec_c);

      // Store results back to memory
      for(int i=0; i<8; i++) ((float*)*ptr_block)[i] = ((float*)vec_tmp)[i] + ((float*)pair_sum_4)[i];
      for(int i=0; i<8; i++) ((float*)ptr_block[1])[i] = ((float*)auVar13)[i] + ((float*)pair_sum_5)[i];
      for(int i=0; i<8; i++) ((float*)ptr_block[2])[i] = ((float*)vec_e)[i] + ((float*)vec_b)[i];
      for(int i=0; i<8; i++) ((float*)ptr_block[3])[i] = ((float*)vec_a)[i] + ((float*)vec_c)[i];
      ptr_block[4] = vec_d; ptr_block[5] = vec_g; ptr_block[6] = vec_h; ptr_block[7] = vec_f;
      ptr_block = ptr_block + 8;
    } while (ptr_block != data + 0x400);

    // Stage 4: Process larger strides (Butterfly across 8-register gaps)
    ptr_block = data + 8;
    do {
      ptr_stride = ptr_block - 8;
      do {
        vec_a = *ptr_stride; vec_b = ptr_stride[8]; vec_c = ptr_stride[0x10]; vec_d = ptr_stride[0x18];
        vec_e = ptr_stride[0x20]; vec_g = ptr_stride[0x28]; vec_h = ptr_stride[0x30]; vec_f = ptr_stride[0x38];
        
        undefined1 auVar35 [32], auVar39 [32], auVar43 [32], auVar46 [32], auVar9 [32], auVar14 [32], auVar23 [32], auVar28 [32];
        for(int i=0; i<8; i++) ((float*)auVar35)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
        vec_a = vsubps_avx(vec_a, vec_b);
        for(int i=0; i<8; i++) ((float*)auVar39)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
        vec_b = vsubps_avx(vec_c, vec_d);
        for(int i=0; i<8; i++) ((float*)auVar43)[i] = ((float*)vec_e)[i] + ((float*)vec_g)[i];
        vec_c = vsubps_avx(vec_e, vec_g);
        for(int i=0; i<8; i++) ((float*)auVar46)[i] = ((float*)vec_h)[i] + ((float*)vec_f)[i];
        vec_d = vsubps_avx(vec_h, vec_f);

        for(int i=0; i<8; i++) ((float*)auVar9)[i] = ((float*)auVar35)[i] + ((float*)auVar39)[i];
        vec_e = vsubps_avx(auVar35, auVar39);
        for(int i=0; i<8; i++) ((float*)auVar14)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
        vec_a = vsubps_avx(vec_a, vec_b);
        for(int i=0; i<8; i++) ((float*)auVar23)[i] = ((float*)auVar43)[i] + ((float*)auVar46)[i];
        vec_b = vsubps_avx(auVar43, auVar46);
        for(int i=0; i<8; i++) ((float*)auVar28)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
        vec_c = vsubps_avx(vec_c, vec_d);

        vec_d = vsubps_avx(auVar9, auVar23);
        vec_g = vsubps_avx(auVar14, auVar28);
        vec_h = vsubps_avx(vec_e, vec_b);
        vec_f = vsubps_avx(vec_a, vec_c);

        for(int i=0; i<8; i++) ((float*)*ptr_stride)[i] = ((float*)auVar9)[i] + ((float*)auVar23)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[8])[i] = ((float*)auVar14)[i] + ((float*)auVar28)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x10])[i] = ((float*)vec_e)[i] + ((float*)vec_b)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x18])[i] = ((float*)vec_a)[i] + ((float*)vec_c)[i];
        ptr_stride[0x20] = vec_d; ptr_stride[0x28] = vec_g; ptr_stride[0x30] = vec_h; ptr_stride[0x38] = vec_f;
        ptr_stride = ptr_stride + 1;
      } while (ptr_stride != ptr_block);
      ptr_block = ptr_block + 0x40;
    } while (ptr_block != data + 0x408);

    // Stage 5: Process even larger strides (Butterfly across 64-register gaps)
    ptr_block = data + 0x40;
    stride_offset = 0;
    do {
      ptr_stride = ptr_block - 0x40;
      do {
        vec_a = *ptr_stride; vec_b = ptr_stride[0x40]; vec_c = ptr_stride[0x80]; vec_d = ptr_stride[0xc0];
        vec_e = ptr_stride[0x100]; vec_g = ptr_stride[0x140]; vec_h = ptr_stride[0x180]; vec_f = ptr_stride[0x1c0];
        
        undefined1 auVar36 [32], auVar40 [32], auVar44 [32], auVar47 [32], auVar10 [32], auVar15 [32], auVar24 [32], auVar29 [32];
        for(int i=0; i<8; i++) ((float*)auVar36)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
        vec_a = vsubps_avx(vec_a, vec_b);
        for(int i=0; i<8; i++) ((float*)auVar40)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
        vec_b = vsubps_avx(vec_c, vec_d);
        for(int i=0; i<8; i++) ((float*)auVar44)[i] = ((float*)vec_e)[i] + ((float*)vec_g)[i];
        vec_c = vsubps_avx(vec_e, vec_g);
        for(int i=0; i<8; i++) ((float*)auVar47)[i] = ((float*)vec_h)[i] + ((float*)vec_f)[i];
        vec_d = vsubps_avx(vec_h, vec_f);

        for(int i=0; i<8; i++) ((float*)auVar10)[i] = ((float*)auVar36)[i] + ((float*)auVar40)[i];
        vec_e = vsubps_avx(auVar36, auVar40);
        for(int i=0; i<8; i++) ((float*)auVar15)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
        vec_a = vsubps_avx(vec_a, vec_b);
        for(int i=0; i<8; i++) ((float*)auVar24)[i] = ((float*)auVar44)[i] + ((float*)auVar47)[i];
        vec_b = vsubps_avx(auVar44, auVar47);
        for(int i=0; i<8; i++) ((float*)auVar29)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
        vec_c = vsubps_avx(vec_c, vec_d);

        vec_d = vsubps_avx(auVar10, auVar24);
        vec_g = vsubps_avx(auVar15, auVar29);
        vec_h = vsubps_avx(vec_e, vec_b);
        vec_f = vsubps_avx(vec_a, vec_c);

        for(int i=0; i<8; i++) ((float*)*ptr_stride)[i] = ((float*)auVar10)[i] + ((float*)auVar24)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x40])[i] = ((float*)auVar15)[i] + ((float*)auVar29)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x80])[i] = ((float*)vec_e)[i] + ((float*)vec_b)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0xc0])[i] = ((float*)vec_a)[i] + ((float*)vec_c)[i];
        ptr_stride[0x100] = vec_d; ptr_stride[0x140] = vec_g; ptr_stride[0x180] = vec_h; ptr_stride[0x1c0] = vec_f;
        ptr_stride = ptr_stride + 1;
      } while (ptr_block != ptr_stride);
      stride_offset += 0x1000;
      ptr_block = ptr_block + 0x200;
    } while (stride_offset != 0x2000);

    // Stage 6: Final butterfly pass across the largest stride
    ptr_block = data + 0x200;
    do {
      vec_a = *data; vec_b = data[0x200];
      vec_c = vsubps_avx(vec_a, vec_b);
      for(int i=0; i<8; i++) ((float*)*data)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
      data[0x200] = vec_c;
      data = data + 1;
    } while (ptr_block != data);
  } else if (transform_size == 0xf) {
    // Recursive call for larger transform size
    fwht_avx(data, 0xd);
    fwht_avx(data + 0x400, 0xd);
    fwht_avx(data + 0x800, 0xd);
    fwht_avx(data + 0xc00, 0xd);
    
    // Final merge of the four recursive blocks
    ptr_block = data + 0x400;
    do {
      vec_a = *data; vec_b = data[0x400]; vec_c = data[0x800]; vec_d = data[0xc00];
      undefined1 auVar37 [32], auVar41 [32];
      for(int i=0; i<8; i++) ((float*)auVar37)[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
      vec_a = vsubps_avx(vec_a, vec_b);
      for(int i=0; i<8; i++) ((float*)auVar41)[i] = ((float*)vec_c)[i] + ((float*)vec_d)[i];
      vec_b = vsubps_avx(vec_c, vec_d);
      
      undefined1 auVar_res1 [32], auVar_res2 [32];
      auVar_res1 = vsubps_avx(auVar37, auVar41);
      auVar_res2 = vsubps_avx(vec_a, vec_b);
      
      for(int i=0; i<8; i++) ((float*)*data)[i] = ((float*)auVar37)[i] + ((float*)auVar41)[i];
      for(int i=0; i<8; i++) ((float*)data[0x400])[i] = ((float*)vec_a)[i] + ((float*)vec_b)[i];
      data[0x800] = auVar_res1;
      data[0xc00] = auVar_res2;
      data = data + 1;
    } while (data != ptr_block);
  }
}
