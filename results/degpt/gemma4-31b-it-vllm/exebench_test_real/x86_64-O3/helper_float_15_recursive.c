void fwht_avx(undefined1 (*data_ptr) [32], int stage_id)
{
  undefined1 vec_0 [32], vec_1 [32], vec_2 [32], tmp_vec_a [32], vec_3 [32], vec_6 [32], vec_7 [32];
  undefined1 vec_4 [32], vec_5 [32], tmp_vec_b [32], res_vec_0 [32], res_vec_1 [32], res_vec_6 [32], res_vec_2 [32];
  undefined1 res_vec_7 [32], res_vec_8 [32], res_vec_3 [32], res_vec_9 [32], res_vec_10 [32], res_vec_4 [32], res_vec_11 [32];
  undefined1 res_vec_5 [32], res_vec_12 [32], sum_vec_0 [32], sum_vec_1 [32], sum_vec_2 [32], sum_vec_3 [32], sum_vec_4 [32];
  undefined1 (*current_block_ptr) [32], (*stride_ptr) [32];

  // Fast Walsh-Hadamard Transform (FWHT) implementation for size 2^n
  if (stage_id == 0xd) { // Case for N=2^3 or specific stage of transform
    current_block_ptr = data_ptr;
    do {
      // Load 8 blocks of 32-byte vectors
      vec_0 = current_block_ptr[1];
      vec_1 = current_block_ptr[2];
      vec_2 = current_block_ptr[3];
      vec_3 = current_block_ptr[4];
      vec_4 = current_block_ptr[5];
      vec_5 = current_block_ptr[6];
      vec_6 = current_block_ptr[7];

      // SIMD Permutations and Arithmetic (Butterfly operations)
      tmp_vec_a = vpermilps_avx(*current_block_ptr, 0xa0);
      vec_7 = vpermilps_avx(*current_block_ptr, 0xf5);
      vec_7 = vsubps_avx(ZEXT1232(ZEXT812(0)), vec_7);
      vec_7 = vaddsubps_avx(tmp_vec_a, vec_7);

      tmp_vec_a = vpermilps_avx(vec_0, 0xa0);
      vec_0 = vpermilps_avx(vec_0, 0xf5);
      vec_0 = vsubps_avx(ZEXT832(0) << 0x20, vec_0);
      vec_0 = vaddsubps_avx(tmp_vec_a, vec_0);

      tmp_vec_a = vpermilps_avx(vec_1, 0xa0);
      vec_1 = vpermilps_avx(vec_1, 0xf5);
      vec_1 = vsubps_avx(ZEXT832(0) << 0x20, vec_1);
      vec_1 = vaddsubps_avx(tmp_vec_a, vec_1);

      tmp_vec_a = vpermilps_avx(vec_2, 0xa0);
      vec_2 = vpermilps_avx(vec_2, 0xf5);
      vec_2 = vsubps_avx(ZEXT832(0) << 0x20, vec_2);
      vec_2 = vaddsubps_avx(tmp_vec_a, vec_2);

      tmp_vec_a = vpermilps_avx(vec_3, 0xa0);
      vec_3 = vpermilps_avx(vec_3, 0xf5);
      vec_3 = vsubps_avx(ZEXT432(0) << 0x20, vec_3);
      vec_3 = vaddsubps_avx(tmp_vec_a, vec_3);

      tmp_vec_a = vpermilps_avx(vec_4, 0xa0);
      vec_4 = vpermilps_avx(vec_4, 0xf5);
      vec_4 = vsubps_avx(ZEXT432(0) << 0x20, vec_4);
      vec_4 = vaddsubps_avx(tmp_vec_a, vec_4);

      tmp_vec_a = vpermilps_avx(vec_5, 0xa0);
      vec_5 = vpermilps_avx(vec_5, 0xf5);
      vec_5 = vsubps_avx(ZEXT432(0) << 0x20, vec_5);
      vec_5 = vaddsubps_avx(tmp_vec_a, vec_5);

      tmp_vec_a = vpermilps_avx(vec_6, 0xa0);
      vec_6 = vpermilps_avx(vec_6, 0xf5);
      vec_6 = vsubps_avx(ZEXT432(0) << 0x20, vec_6);
      vec_6 = vaddsubps_avx(tmp_vec_a, vec_6);

      // Stage 2: Cross-vector additions and subtractions
      tmp_vec_a = vpermilps_avx(vec_7, 0x44);
      tmp_vec_b = vpermilps_avx(vec_7, 0xee);
      vec_7 = vsubps_avx(ZEXT432(0) << 0x20, tmp_vec_b);
      vec_7 = vblendps_avx(tmp_vec_b, vec_7, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)tmp_vec_b)[i/4] = ((float*)vec_7)[i/4] + ((float*)tmp_vec_a)[i/4];

      vec_7 = vpermilps_avx(vec_0, 0x44);
      tmp_vec_a = vpermilps_avx(vec_0, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, tmp_vec_a);
      vec_0 = vblendps_avx(tmp_vec_a, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)res_vec_0)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_7)[i/4];

      vec_7 = vpermilps_avx(vec_1, 0x44);
      vec_1 = vpermilps_avx(vec_1, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_1);
      vec_0 = vblendps_avx(vec_1, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)res_vec_1)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_7)[i/4];

      vec_1 = vpermilps_avx(vec_2, 0x44);
      vec_2 = vpermilps_avx(vec_2, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)vec_7)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_1 = vpermilps_avx(vec_3, 0x44);
      vec_2 = vpermilps_avx(vec_3, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)res_vec_2)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_1 = vpermilps_avx(vec_4, 0x44);
      vec_2 = vpermilps_avx(vec_4, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)res_vec_3)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_1 = vpermilps_avx(vec_5, 0x44);
      vec_2 = vpermilps_avx(vec_5, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)res_vec_4)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_1 = vpermilps_avx(vec_6, 0x44);
      vec_2 = vpermilps_avx(vec_6, 0xee);
      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, vec_2);
      vec_0 = vblendps_avx(vec_2, vec_0, 0xcc);
      for(int i=0; i<32; i+=4) ((float*)res_vec_5)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      // Stage 3: Final vector combinations
      vec_0 = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, tmp_vec_b);
      vec_1 = vperm2f128_avx(tmp_vec_b, tmp_vec_b, 0);
      vec_0 = vperm2f128_avx(tmp_vec_b, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_2)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT1232(ZEXT812(0)), res_vec_0);
      vec_1 = vperm2f128_avx(res_vec_0, res_vec_0, 0);
      vec_0 = vperm2f128_avx(res_vec_0, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_3)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT832(0), res_vec_1);
      vec_1 = vperm2f128_avx(res_vec_1, res_vec_1, 0);
      vec_0 = vperm2f128_avx(res_vec_1, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_6)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT832(0), vec_7);
      vec_1 = vperm2f128_avx(vec_7, vec_7, 0);
      vec_0 = vperm2f128_avx(vec_7, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)res_vec_6)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, res_vec_2);
      vec_1 = vperm2f128_avx(res_vec_2, res_vec_2, 0);
      vec_0 = vperm2f128_avx(res_vec_2, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)res_vec_7)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, res_vec_3);
      vec_1 = vperm2f128_avx(res_vec_3, res_vec_3, 0);
      vec_0 = vperm2f128_avx(res_vec_3, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)res_vec_9)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, res_vec_4);
      vec_1 = vperm2f128_avx(res_vec_4, res_vec_4, 0);
      vec_0 = vperm2f128_avx(res_vec_4, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)res_vec_11)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      vec_0 = vsubps_avx(ZEXT432(0) << 0x20, res_vec_5);
      vec_1 = vperm2f128_avx(res_vec_5, res_vec_5, 0);
      vec_0 = vperm2f128_avx(res_vec_5, vec_0, 0x31);
      for(int i=0; i<32; i+=4) ((float*)res_vec_12)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];

      // Final reduction steps (Sum and Difference)
      for(int i=0; i<32; i+=4) ((float*)sum_vec_0)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
      vec_0 = vsubps_avx(vec_2, vec_3);

      for(int i=0; i<32; i+=4) ((float*)sum_vec_1)[i/4] = ((float*)vec_6)[i/4] + ((float*)res_vec_6)[i/4];
      vec_1 = vsubps_avx(vec_6, res_vec_6);

      for(int i=0; i<32; i+=4) ((float*)sum_vec_2)[i/4] = ((float*)res_vec_7)[i/4] + ((float*)res_vec_9)[i/4];
      vec_2 = vsubps_avx(res_vec_7, res_vec_9);

      for(int i=0; i<32; i+=4) ((float*)sum_vec_3)[i/4] = ((float*)res_vec_11)[i/4] + ((float*)res_vec_12)[i/4];
      vec_3 = vsubps_avx(res_vec_11, res_vec_12);

      for(int i=0; i<32; i+=4) ((float*)tmp_vec_a)[i/4] = ((float*)sum_vec_0)[i/4] + ((float*)sum_vec_1)[i/4];
      vec_4 = vsubps_avx(sum_vec_0, sum_vec_1);

      for(int i=0; i<32; i+=4) ((float*)sum_vec_4)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
      vec_0 = vsubps_avx(vec_0, vec_1);

      for(int i=0; i<32; i+=4) ((float*)res_vec_8)[i/4] = ((float*)sum_vec_2)[i/4] + ((float*)sum_vec_3)[i/4];
      vec_1 = vsubps_avx(sum_vec_2, sum_vec_3);

      for(int i=0; i<32; i+=4) ((float*)res_vec_10)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
      vec_2 = vsubps_avx(vec_2, vec_3);

      vec_3 = vsubps_avx(tmp_vec_a, res_vec_8);
      vec_5 = vsubps_avx(sum_vec_4, res_vec_10);
      vec_6 = vsubps_avx(vec_4, vec_1);
      vec_7 = vsubps_avx(vec_0, vec_2);

      // Write results back to memory
      for(int i=0; i<32; i+=4) ((float*)*current_block_ptr)[i/4] = ((float*)tmp_vec_a)[i/4] + ((float*)res_vec_8)[i/4];
      for(int i=0; i<32; i+=4) ((float*)current_block_ptr[1])[i/4] = ((float*)sum_vec_4)[i/4] + ((float*)res_vec_10)[i/4];
      for(int i=0; i<32; i+=4) ((float*)current_block_ptr[2])[i/4] = ((float*)vec_4)[i/4] + ((float*)vec_1)[i/4];
      for(int i=0; i<32; i+=4) ((float*)current_block_ptr[3])[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_2)[i/4];
      current_block_ptr[4] = vec_3; current_block_ptr[5] = vec_5; current_block_ptr[6] = vec_6; current_block_ptr[7] = vec_7;
      current_block_ptr += 8;
    } while (data_ptr + 0x400 != current_block_ptr);

    // Handle remaining data blocks with larger strides
    current_block_ptr = data_ptr + 8;
    do {
      stride_ptr = current_block_ptr - 8;
      do {
        vec_0 = *stride_ptr; vec_1 = stride_ptr[8]; vec_2 = stride_ptr[0x10]; vec_3 = stride_ptr[0x18];
        vec_4 = stride_ptr[0x20]; vec_5 = stride_ptr[0x28]; vec_6 = stride_ptr[0x30]; vec_7 = stride_ptr[0x38];
        for(int i=0; i<32; i+=4) ((float*)sum_vec_0)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_1)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
        vec_1 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_2)[i/4] = ((float*)vec_4)[i/4] + ((float*)vec_5)[i/4];
        vec_2 = vsubps_avx(vec_4, vec_5);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_3)[i/4] = ((float*)vec_6)[i/4] + ((float*)vec_7)[i/4];
        vec_3 = vsubps_avx(vec_6, vec_7);
        for(int i=0; i<32; i+=4) ((float*)tmp_vec_a)[i/4] = ((float*)sum_vec_0)[i/4] + ((float*)sum_vec_1)[i/4];
        vec_4 = vsubps_avx(sum_vec_0, sum_vec_1);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_4)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<32; i+=4) ((float*)res_vec_8)[i/4] = ((float*)sum_vec_2)[i/4] + ((float*)sum_vec_3)[i/4];
        vec_1 = vsubps_avx(sum_vec_2, sum_vec_3);
        for(int i=0; i<32; i+=4) ((float*)res_vec_10)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
        vec_2 = vsubps_avx(vec_2, vec_3);
        vec_3 = vsubps_avx(tmp_vec_a, res_vec_8);
        vec_5 = vsubps_avx(sum_vec_4, res_vec_10);
        vec_6 = vsubps_avx(vec_4, vec_1);
        vec_7 = vsubps_avx(vec_0, vec_2);
        for(int i=0; i<32; i+=4) ((float*)*stride_ptr)[i/4] = ((float*)tmp_vec_a)[i/4] + ((float*)res_vec_8)[i/4];
        for(int i=0; i<32; i+=4) ((float*)stride_ptr[8])[i/4] = ((float*)sum_vec_4)[i/4] + ((float*)res_vec_10)[i/4];
        for(int i=0; i<32; i+=4) ((float*)stride_ptr[0x10])[i/4] = ((float*)vec_4)[i/4] + ((float*)vec_1)[i/4];
        for(int i=0; i<32; i+=4) ((float*)stride_ptr[0x18])[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_2)[i/4];
        stride_ptr[0x20] = vec_3; stride_ptr[0x28] = vec_5; stride_ptr[0x30] = vec_6; stride_ptr[0x38] = vec_7;
        stride_ptr++;
      } while (current_block_ptr != stride_ptr);
      current_block_ptr += 0x40;
    } while (data_ptr + 0x408 != current_block_ptr);

    current_block_ptr = data_ptr + 0x40;
    for(int loop=0; loop<2; loop++) {
      stride_ptr = current_block_ptr - 0x40;
      do {
        vec_0 = *stride_ptr; vec_1 = stride_ptr[0x40]; vec_2 = stride_ptr[0x80]; vec_3 = stride_ptr[0xc0];
        vec_4 = stride_ptr[0x100]; vec_5 = stride_ptr[0x140]; vec_6 = stride_ptr[0x180]; vec_7 = stride_ptr[0x1c0];
        for(int i=0; i<32; i+=4) ((float*)sum_vec_0)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_1)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
        vec_1 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_2)[i/4] = ((float*)vec_4)[i/4] + ((float*)vec_5)[i/4];
        vec_2 = vsubps_avx(vec_4, vec_5);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_3)[i/4] = ((float*)vec_6)[i/4] + ((float*)vec_7)[i/4];
        vec_3 = vsubps_avx(vec_6, vec_7);
        for(int i=0; i<32; i+=4) ((float*)tmp_vec_a)[i/4] = ((float*)sum_vec_0)[i/4] + ((float*)sum_vec_1)[i/4];
        vec_4 = vsubps_avx(sum_vec_0, sum_vec_1);
        for(int i=0; i<32; i+=4) ((float*)sum_vec_4)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
        vec_0 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<32; i+=4) ((float*)res_vec_8)[i/4] = ((float*)sum_vec_2)[i/4] + ((float*)sum_vec_3)[i/4];
        vec_1 = vsubps_avx(sum_vec_2, sum_vec_3);
        for(int i=0; i<32; i+=4) ((float*)res_vec_10)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
        vec_2 = vsubps_avx(vec_2, vec_3);
        vec_3 = vsubps_avx(tmp_vec_a, res_vec_8);
        vec_5 = vsubps_avx(sum_vec_4, res_vec_10);
        vec_6 = vsubps_avx(vec_4, vec_1);
        vec_7 = vsubps_avx(vec_0, vec_2);
        for(int i=0; i<32; i+=4) ((float*)*stride_ptr)[i/4] = ((float*)tmp_vec_a)[i/4] + ((float*)res_vec_8)[i/4];
        for(int i=0; i<32; i+=4) ((float*)stride_ptr[0x40])[i/4] = ((float*)sum_vec_4)[i/4] + ((float*)res_vec_10)[i/4];
        for(int i=0; i<32; i+=4) ((float*)stride_ptr[0x80])[i/4] = ((float*)vec_4)[i/4] + ((float*)vec_1)[i/4];
        for(int i=0; i<32; i+=4) ((float*)stride_ptr[0xc0])[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_2)[i/4];
        stride_ptr[0x100] = vec_3; stride_ptr[0x140] = vec_5; stride_ptr[0x180] = vec_6; stride_ptr[0x1c0] = vec_7;
        stride_ptr++;
      } while (current_block_ptr != stride_ptr);
      current_block_ptr += 0x200;
    }

    current_block_ptr = data_ptr + 0x200;
    do {
      vec_0 = *data_ptr; vec_1 = data_ptr[0x200];
      vec_2 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<32; i+=4) ((float*)*data_ptr)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
      data_ptr[0x200] = vec_2;
      data_ptr++;
    } while (data_ptr != current_block_ptr);
    return;
  }
  if (stage_id == 0xf) { // Case for N=2^4 or higher level recursion
    current_block_ptr = data_ptr + 0x400;
    // Recursive calls to process sub-blocks
    fwht_avx(data_ptr, 0xd);
    fwht_avx(current_block_ptr, 0xd);
    fwht_avx(data_ptr + 0x800, 0xd);
    fwht_avx(data_ptr + 0xc00, 0xd);
    do {
      vec_0 = *data_ptr; vec_1 = data_ptr[0x400]; vec_2 = data_ptr[0x800]; vec_3 = data_ptr[0xc00];
      for(int i=0; i<32; i+=4) ((float*)vec_4)[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
      vec_0 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<32; i+=4) ((float*)vec_5)[i/4] = ((float*)vec_2)[i/4] + ((float*)vec_3)[i/4];
      vec_1 = vsubps_avx(vec_2, vec_3);
      vec_2 = vsubps_avx(vec_4, vec_5);
      vec_3 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<32; i+=4) ((float*)*data_ptr)[i/4] = ((float*)vec_4)[i/4] + ((float*)vec_5)[i/4];
      for(int i=0; i<32; i+=4) ((float*)data_ptr[0x400])[i/4] = ((float*)vec_0)[i/4] + ((float*)vec_1)[i/4];
      data_ptr[0x800] = vec_2; data_ptr[0xc00] = vec_3;
      data_ptr++;
    } while (current_block_ptr != data_ptr);
  }
}
