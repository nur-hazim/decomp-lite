void fwht_transform(undefined1 (*data_ptr) [32], int mode)
{
  undefined1 vec_0 [32], vec_1 [32], vec_2 [32], vec_3 [32], vec_4 [32], vec_5 [32];
  undefined1 (*current_block) [32];
  long stride_offset;
  int block_index;

  // Case 0xd: Perform a Fast Walsh-Hadamard Transform (FWHT) or similar butterfly network
  if (mode == 0xd) {
    current_block = data_ptr;
    do {
      // Load 8 AVX registers (256-bit) from the current block
      vec_0 = current_block[1];
      vec_1 = current_block[2];
      vec_2 = current_block[3];
      vec_3 = current_block[4];
      undefined1 vec_6 [32], vec_7 [32];
      vec_6 = current_block[5];
      vec_7 = current_block[6];
      vec_4 = current_block[7];

      // Stage 1: Permute and combine elements within each register
      undefined1 tmp_vec [32];
      tmp_vec = vpermilps_avx(*current_block, 0xa0);
      vec_5 = vpermilps_avx(*current_block, 0xf5);
      vec_5 = vsubps_avx(ZEXT1232(ZEXT812(0)), vec_5);
      vec_5 = vaddsubps_avx(tmp_vec, vec_5);

      tmp_vec = vpermilps_avx(vec_0, 0xa0);
      vec_0 = vpermilps_avx(vec_0, 0xf5);
      vec_0 = vsubps_avx(ZEXT832(0) << 0x20, vec_0);
      vec_0 = vaddsubps_avx(tmp_vec, vec_0);

      tmp_vec = vpermilps_avx(vec_1, 0xa0);
      vec_1 = vpermilps_avx(vec_1, 0xf5);
      vec_1 = vsubps_avx(ZEXT832(0) << 0x20, vec_1);
      vec_1 = vaddsubps_avx(tmp_vec, vec_1);

      tmp_vec = vpermilps_avx(vec_2, 0xa0);
      vec_2 = vpermilps_avx(vec_2, 0xf5);
      vec_2 = vsubps_avx(ZEXT832(0) << 0x20, vec_2);
      vec_2 = vaddsubps_avx(tmp_vec, vec_2);

      tmp_vec = vpermilps_avx(vec_3, 0xa0);
      vec_3 = vpermilps_avx(vec_3, 0xf5);
      vec_3 = vsubps_avx(ZEXT432(0) << 0x20, vec_3);
      vec_3 = vaddsubps_avx(tmp_vec, vec_3);

      tmp_vec = vpermilps_avx(vec_6, 0xa0);
      vec_6 = vpermilps_avx(vec_6, 0xf5);
      vec_6 = vsubps_avx(ZEXT432(0) << 0x20, vec_6);
      vec_6 = vaddsubps_avx(tmp_vec, vec_6);

      tmp_vec = vpermilps_avx(vec_7, 0xa0);
      vec_7 = vpermilps_avx(vec_7, 0xf5);
      vec_7 = vsubps_avx(ZEXT432(0) << 0x20, vec_7);
      vec_7 = vaddsubps_avx(tmp_vec, vec_7);

      tmp_vec = vpermilps_avx(vec_4, 0xa0);
      vec_4 = vpermilps_avx(vec_4, 0xf5);
      vec_4 = vsubps_avx(ZEXT432(0) << 0x20, vec_4);
      vec_4 = vaddsubps_avx(tmp_vec, vec_4);

      // Stage 2: Cross-lane permutations and additions (Butterfly operations)
      undefined1 sum_vec_0 [32], sum_vec_1 [32], sum_vec_2 [32], sum_vec_3 [32], sum_vec_4 [32], sum_vec_5 [32], sum_vec_6 [32];
      tmp_vec = vpermilps_avx(vec_5, 0x44);
      sum_vec_0 = vpermilps_avx(vec_5, 0xee);
      vec_5 = vsubps_avx(ZEXT432(0) << 0x20, sum_vec_0);
      vec_5 = vblendps_avx(sum_vec_0, vec_5, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_0)[i] = ((float*)vec_5)[i] + ((float*)tmp_vec)[i];

      vec_5 = vpermilps_avx(vec_0, 0x44);
      tmp_vec = vpermilps_avx(vec_0, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, tmp_vec);
      vec_0 = vblendps_avx(tmp_vec, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_1)[i] = ((float*)vec_0)[i] + ((float*)vec_5)[i];

      vec_5 = vpermilps_avx(vec_1, 0x44);
      vec_1 = vpermilps_avx(vec_1, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_1);
      vec_0 = vblendps_avx(vec_1, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_2)[i] = ((float*)vec_0)[i] + ((float*)vec_5)[i];

      vec_1 = vpermilps_avx(vec_2, 0x44);
      vec_2 = vpermilps_avx(vec_2, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)vec_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_3, 0x44);
      vec_2 = vpermilps_avx(vec_3, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_3)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_6, 0x44);
      vec_2 = vpermilps_avx(vec_6, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_7, 0x44);
      vec_2 = vpermilps_avx(vec_7, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_4, 0x44);
      vec_2 = vpermilps_avx(vec_4, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_vec_6)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      // Stage 3: Inter-register butterfly operations (Sum and Difference)
      undefined1 res_vec_0 [32], res_vec_1 [32], res_vec_2 [32], res_vec_3 [32], res_vec_4 [32], res_vec_5 [32], res_vec_6 [32];
      vec_0 = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, sum_vec_0);
      vec_1 = vperm2f128_avx(sum_vec_0, sum_vec_0, 0);
      vec_0 = vperm2f128_avx(sum_vec_0, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)vec_2)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_0 = vsubps_avx(ZEXT1232(ZEXT812(0)), sum_vec_1);
      vec_1 = vperm2f128_avx(sum_vec_1, sum_vec_1, 0);
      vec_0 = vperm2f128_avx(sum_vec_1, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)vec_3)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_0 = vsubps_avx(ZEXT832(0), sum_vec_2);
      vec_1 = vperm2f128_avx(sum_vec_2, sum_vec_2, 0);
      vec_0 = vperm2f128_avx(sum_vec_2, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)vec_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_0 = vsubps_avx(ZEXT832(0), vec_5);
      vec_1 = vperm2f128_avx(vec_5, vec_5, 0);
      vec_0 = vperm2f128_avx(vec_5, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)auVar19)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i]; // auVar19 implied

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, sum_vec_3);
      vec_1 = vperm2f128_avx(sum_vec_3, sum_vec_3, 0);
      vec_0 = vperm2f128_avx(sum_vec_3, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)auVar21)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i]; // auVar21 implied

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, sum_vec_4);
      vec_1 = vperm2f128_avx(sum_vec_4, sum_vec_4, 0);
      vec_0 = vperm2f128_avx(sum_vec_4, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)auVar26)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i]; // auVar26 implied

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, sum_vec_5);
      vec_1 = vperm2f128_avx(sum_vec_5, sum_vec_5, 0);
      vec_0 = vperm2f128_avx(sum_vec_5, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)auVar31)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i]; // auVar31 implied

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, sum_vec_6);
      vec_1 = vperm2f128_avx(sum_vec_6, sum_vec_6, 0);
      vec_0 = vperm2f128_avx(sum_vec_6, vec_0, 0x31);
      for(int i=0; i<8; i++) ((float*)auVar33)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i]; // auVar33 implied

      // Stage 4: Final reductions and storage
      for(int i=0; i<8; i++) ((float*)res_vec_0)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      vec_0 = vsubps_avx(vec_2, vec_3);
      for(int i=0; i<8; i++) ((float*)res_vec_1)[i] = ((float*)vec_4)[i] + ((float*)auVar19)[i];
      vec_1 = vsubps_avx(vec_4, auVar19);
      for(int i=0; i<8; i++) ((float*)res_vec_2)[i] = ((float*)auVar21)[i] + ((float*)auVar26)[i];
      vec_2 = vsubps_avx(auVar21, auVar26);
      for(int i=0; i<8; i++) ((float*)res_vec_3)[i] = ((float*)auVar31)[i] + ((float*)auVar33)[i];
      vec_3 = vsubps_avx(auVar31, auVar33);
      for(int i=0; i<8; i++) ((float*)tmp_vec)[i] = ((float*)res_vec_0)[i] + ((float*)res_vec_1)[i];
      vec_6 = vsubps_avx(res_vec_0, res_vec_1);
      for(int i=0; i<8; i++) ((float*)res_vec_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      vec_0 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)res_vec_5)[i] = ((float*)res_vec_2)[i] + ((float*)res_vec_3)[i];
      vec_1 = vsubps_avx(res_vec_2, res_vec_3);
      for(int i=0; i<8; i++) ((float*)res_vec_6)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      vec_2 = vsubps_avx(vec_2, vec_3);
      vec_3 = vsubps_avx(tmp_vec, res_vec_5);
      vec_7 = vsubps_avx(res_vec_4, res_vec_6);
      vec_4 = vsubps_avx(vec_6, vec_1);
      vec_5 = vsubps_avx(vec_0, vec_2);

      // Write results back to memory
      for(int i=0; i<8; i++) ((float*)*current_block)[i] = ((float*)tmp_vec)[i] + ((float*)res_vec_5)[i];
      for(int i=0; i<8; i++) ((float*)current_block[1])[i] = ((float*)res_vec_4)[i] + ((float*)res_vec_6)[i];
      for(int i=0; i<8; i++) ((float*)current_block[2])[i] = ((float*)vec_6)[i] + ((float*)vec_1)[i];
      for(int i=0; i<8; i++) ((float*)current_block[3])[i] = ((float*)vec_0)[i] + ((float*)vec_2)[i];
      current_block[4] = vec_3; current_block[5] = vec_7; current_block[6] = vec_4; current_block[7] = vec_5;
      current_block = current_block + 8;
    } while (data_ptr + 0x400 != current_block);

    // Large scale butterfly passes (Stride 0x200)
    stride_offset = 0;
    do {
      current_block = (undefined1 (*) [32])(*data_ptr + stride_offset * 4);
      block_index = 0;
      do {
        vec_0 = *current_block; vec_1 = current_block[8]; vec_2 = current_block[0x10]; vec_3 = current_block[0x18];
        vec_6 = current_block[0x20]; vec_7 = current_block[0x28]; vec_4 = current_block[0x30]; vec_5 = current_block[0x38];
        undefined1 auVar35 [32], auVar39 [32], auVar43 [32], auVar46 [32];
        for(int i=0; i<8; i++) ((float*)auVar35)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)auVar39)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        vec_1 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<8; i++) ((float*)auVar43)[i] = ((float*)vec_6)[i] + ((float*)vec_7)[i];
        vec_2 = vsubps_avx(vec_6, vec_7);
        for(int i=0; i<8; i++) ((float*)auVar46)[i] = ((float*)vec_4)[i] + ((float*)vec_5)[i];
        vec_3 = vsubps_avx(vec_4, vec_5);
        undefined1 auVar9 [32], auVar14 [32], auVar23 [32], auVar28 [32];
        for(int i=0; i<8; i++) ((float*)auVar9)[i] = ((float*)auVar35)[i] + ((float*)auVar39)[i];
        vec_6 = vsubps_avx(auVar35, auVar39);
        for(int i=0; i<8; i++) ((float*)auVar14)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)auVar23)[i] = ((float*)auVar43)[i] + ((float*)auVar46)[i];
        vec_1 = vsubps_avx(auVar43, auVar46);
        for(int i=0; i<8; i++) ((float*)auVar28)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        vec_2 = vsubps_avx(vec_2, vec_3);
        vec_3 = vsubps_avx(auVar9, auVar23);
        vec_7 = vsubps_avx(auVar14, auVar28);
        vec_4 = vsubps_avx(vec_6, vec_1);
        vec_5 = vsubps_avx(vec_0, vec_2);
        for(int i=0; i<8; i++) ((float*)*current_block)[i] = ((float*)auVar9)[i] + ((float*)auVar23)[i];
        for(int i=0; i<8; i++) ((float*)current_block[8])[i] = ((float*)auVar14)[i] + ((float*)auVar28)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x10])[i] = ((float*)vec_6)[i] + ((float*)vec_1)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x18])[i] = ((float*)vec_0)[i] + ((float*)vec_2)[i];
        current_block[0x20] = vec_3; current_block[0x28] = vec_7; current_block[0x30] = vec_4; current_block[0x38] = vec_5;
        block_index += 8; current_block++;
      } while (block_index != 0x40);
      stride_offset += 0x200;
    } while (stride_offset != 0x2000);

    // Large scale butterfly passes (Stride 0x400)
    stride_offset = 0;
    do {
      current_block = (undefined1 (*) [32])(*data_ptr + stride_offset * 4);
      block_index = 0;
      do {
        vec_0 = *current_block; vec_1 = current_block[0x40]; vec_2 = current_block[0x80]; vec_3 = current_block[0xc0];
        vec_6 = current_block[0x100]; vec_7 = current_block[0x140]; vec_4 = current_block[0x180]; vec_5 = current_block[0x1c0];
        undefined1 auVar36 [32], auVar40 [32], auVar44 [32], auVar47 [32];
        for(int i=0; i<8; i++) ((float*)auVar36)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)auVar40)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        vec_1 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<8; i++) ((float*)auVar44)[i] = ((float*)vec_6)[i] + ((float*)vec_7)[i];
        vec_2 = vsubps_avx(vec_6, vec_7);
        for(int i=0; i<8; i++) ((float*)auVar47)[i] = ((float*)vec_4)[i] + ((float*)vec_5)[i];
        vec_3 = vsubps_avx(vec_4, vec_5);
        undefined1 auVar10 [32], auVar15 [32], auVar24 [32], auVar29 [32];
        for(int i=0; i<8; i++) ((float*)auVar10)[i] = ((float*)auVar36)[i] + ((float*)auVar40)[i];
        vec_6 = vsubps_avx(auVar36, auVar40);
        for(int i=0; i<8; i++) ((float*)auVar15)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)auVar24)[i] = ((float*)auVar44)[i] + ((float*)auVar47)[i];
        vec_1 = vsubps_avx(auVar44, auVar47);
        for(int i=0; i<8; i++) ((float*)auVar29)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        vec_2 = vsubps_avx(vec_2, vec_3);
        vec_3 = vsubps_avx(auVar10, auVar24);
        vec_7 = vsubps_avx(auVar15, auVar29);
        vec_4 = vsubps_avx(vec_6, vec_1);
        vec_5 = vsubps_avx(vec_0, vec_2);
        for(int i=0; i<8; i++) ((float*)*current_block)[i] = ((float*)auVar10)[i] + ((float*)auVar24)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x40])[i] = ((float*)auVar15)[i] + ((float*)auVar29)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x80])[i] = ((float*)vec_6)[i] + ((float*)vec_1)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0xc0])[i] = ((float*)vec_0)[i] + ((float*)vec_2)[i];
        current_block[0x100] = vec_3; current_block[0x140] = vec_7; current_block[0x180] = vec_4; current_block[0x1c0] = vec_5;
        block_index += 8; current_block++;
      } while (block_index != 0x200);
      stride_offset += 0x1000;
    } while (stride_offset != 0x2000);

    // Final pass: Simple sum and difference for remaining pairs
    current_block = data_ptr + 0x200;
    do {
      vec_0 = *data_ptr; vec_1 = data_ptr[0x200];
      vec_2 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)*data_ptr)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      data_ptr[0x200] = vec_2;
      data_ptr++;
    } while (current_block != data_ptr);
  } else if (mode == 0xf) {
    // Case 0xf: Recursive call to 0xd for sub-blocks followed by a final merge pass
    fwht_transform(data_ptr, 0xd);
    fwht_transform(data_ptr + 0x400, 0xd);
    fwht_transform(data_ptr + 0x800, 0xd);
    fwht_transform(data_ptr + 0xc00, 0xd);
    current_block = data_ptr + 0x400;
    do {
      vec_0 = *data_ptr; vec_1 = data_ptr[0x400]; vec_2 = data_ptr[0x800]; vec_3 = data_ptr[0xc00];
      undefined1 vec_6 [32], vec_7 [32];
      for(int i=0; i<8; i++) ((float*)vec_6)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      vec_0 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)vec_7)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      vec_1 = vsubps_avx(vec_2, vec_3);
      vec_2 = vsubps_avx(vec_6, vec_7);
      vec_3 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)*data_ptr)[i] = ((float*)vec_6)[i] + ((float*)vec_7)[i];
      for(int i=0; i<8; i++) ((float*)data_ptr[0x400])[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      data_ptr[0x800] = vec_2; data_ptr[0xc00] = vec_3;
      data_ptr++;
    } while (current_block != data_ptr);
  }
}
