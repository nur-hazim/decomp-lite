void fwht_transform(undefined1 (*data_ptr) [32], int transform_size)
{
  undefined1 vec_a [32], vec_b [32], vec_c [32], vec_tmp1 [32], vec_d [32], vec_e [32], vec_f [32];
  undefined1 vec_g [32], vec_h [32], vec_sum_diff_0 [32], vec_sum_diff_1 [32], vec_sum_diff_2 [32], vec_sum_diff_3 [32], vec_sum_diff_4 [32];
  undefined1 vec_res_0 [32], vec_res_1 [32], vec_sum_diff_5 [32], vec_res_2 [32], vec_res_3 [32], vec_sum_diff_6 [32], vec_res_4 [32];
  undefined1 vec_sum_diff_7 [32], vec_res_5 [32], vec_acc_0 [32], vec_acc_1 [32], vec_acc_2 [32], vec_acc_3 [32], vec_acc_4 [32];
  undefined1 (*current_block) [32], (*butterfly_ptr) [32];

  // Fast Walsh-Hadamard Transform (FWHT) / Butterfly Network implementation
  if (transform_size == 0xd) {
    current_block = data_ptr;
    // Stage 1: Local permutations and initial butterfly operations
    do {
      vec_a = current_block[1];
      vec_b = current_block[2];
      vec_c = current_block[3];
      vec_d = current_block[4];
      vec_g = current_block[5];
      vec_h = current_block[6];
      vec_e = current_block[7];

      // AVX-based shuffling and arithmetic for data reorganization
      vec_tmp1 = vpermilps_avx(*current_block, 0xa0);
      vec_f = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*current_block, 0xf5));
      vec_f = vaddsubps_avx(vec_tmp1, vec_f);

      vec_tmp1 = vpermilps_avx(vec_a, 0xa0);
      vec_a = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_a, 0xf5)));

      vec_tmp1 = vpermilps_avx(vec_b, 0xa0);
      vec_b = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_b, 0xf5)));

      vec_tmp1 = vpermilps_avx(vec_c, 0xa0);
      vec_c = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_c, 0xf5)));

      vec_tmp1 = vpermilps_avx(vec_d, 0xa0);
      vec_d = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_d, 0xf5)));

      vec_tmp1 = vpermilps_avx(vec_g, 0xa0);
      vec_g = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_g, 0xf5)));

      vec_tmp1 = vpermilps_avx(vec_h, 0xa0);
      vec_h = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_h, 0xf5)));

      vec_tmp1 = vpermilps_avx(vec_e, 0xa0);
      vec_e = vaddsubps_avx(vec_tmp1, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_e, 0xf5)));

      // Butterfly additions and subtractions (Sum/Diff pairs)
      vec_tmp1 = vpermilps_avx(vec_f, 0x44);
      vec_sum_diff_0 = vblendps_avx(vpermilps_avx(vec_f, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_f, 0xee)), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_0)[i/4] += ((float*)vec_tmp1)[i/4];

      vec_f = vpermilps_avx(vec_a, 0x44);
      vec_tmp1 = vpermilps_avx(vec_a, 0xee);
      vec_a = vblendps_avx(vec_tmp1, vsubps_avx(ZEXT432(0) << 0x20, vec_tmp1), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_1)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_f)[i/4];

      vec_f = vpermilps_avx(vec_b, 0x44);
      vec_b = vpermilps_avx(vec_b, 0xee);
      vec_a = vblendps_avx(vec_b, vsubps_avx(ZEXT432(0) << 0x20, vec_b), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_2)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_f)[i/4];

      vec_b = vpermilps_avx(vec_c, 0x44);
      vec_c = vpermilps_avx(vec_c, 0xee);
      vec_a = vblendps_avx(vec_c, vsubps_avx(ZEXT432(0) << 0x20, vec_c), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_f)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_b = vpermilps_avx(vec_d, 0x44);
      vec_c = vpermilps_avx(vec_d, 0xee);
      vec_a = vblendps_avx(vec_c, vsubps_avx(ZEXT432(0) << 0x20, vec_c), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_4)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_b = vpermilps_avx(vec_g, 0x44);
      vec_c = vpermilps_avx(vec_g, 0xee);
      vec_a = vblendps_avx(vec_c, vsubps_avx(ZEXT432(0) << 0x20, vec_c), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_5)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_b = vpermilps_avx(vec_h, 0x44);
      vec_c = vpermilps_avx(vec_h, 0xee);
      vec_a = vblendps_avx(vec_c, vsubps_avx(ZEXT432(0) << 0x20, vec_c), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_6)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_b = vpermilps_avx(vec_e, 0x44);
      vec_c = vpermilps_avx(vec_e, 0xee);
      vec_a = vblendps_avx(vec_c, vsubps_avx(ZEXT432(0) << 0x20, vec_c), 0xcc);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_7)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      // Stage 2: Cross-lane permutations and accumulation
      vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, vec_sum_diff_0);
      vec_b = vperm2f128_avx(vec_sum_diff_0, vec_sum_diff_0, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_0, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_c)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)), vec_sum_diff_1);
      vec_b = vperm2f128_avx(vec_sum_diff_1, vec_sum_diff_1, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_1, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_d)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT832(0), vec_sum_diff_2);
      vec_b = vperm2f128_avx(vec_sum_diff_2, vec_sum_diff_2, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_2, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_e)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT832(0), vec_f);
      vec_b = vperm2f128_avx(vec_f, vec_f, 0);
      vec_a = vperm2f128_avx(vec_f, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_sum_diff_3)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_sum_diff_4);
      vec_b = vperm2f128_avx(vec_sum_diff_4, vec_sum_diff_4, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_4, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_res_0)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_sum_diff_5);
      vec_b = vperm2f128_avx(vec_sum_diff_5, vec_sum_diff_5, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_5, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_res_2)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_sum_diff_6);
      vec_b = vperm2f128_avx(vec_sum_diff_6, vec_sum_diff_6, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_6, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_res_4)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_sum_diff_7);
      vec_b = vperm2f128_avx(vec_sum_diff_7, vec_sum_diff_7, 0);
      vec_a = vperm2f128_avx(vec_sum_diff_7, vec_a, 0x31);
      for (int i = 0; i < 32; i += 4) ((float*)vec_res_5)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];

      // Stage 3: Final butterfly reductions
      for (int i = 0; i < 32; i += 4) ((float*)vec_acc_0)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
      vec_a = vsubps_avx(vec_c, vec_d);

      for (int i = 0; i < 32; i += 4) ((float*)vec_acc_1)[i/4] = ((float*)vec_e)[i/4] + ((float*)vec_sum_diff_3)[i/4];
      vec_b = vsubps_avx(vec_e, vec_sum_diff_3);

      for (int i = 0; i < 32; i += 4) ((float*)vec_acc_2)[i/4] = ((float*)vec_res_0)[i/4] + ((float*)vec_res_2)[i/4];
      vec_c = vsubps_avx(vec_res_0, vec_res_2);

      for (int i = 0; i < 32; i += 4) ((float*)vec_acc_3)[i/4] = ((float*)vec_res_4)[i/4] + ((float*)vec_res_5)[i/4];
      vec_d = vsubps_avx(vec_res_4, vec_res_5);

      for (int i = 0; i < 32; i += 4) ((float*)vec_tmp1)[i/4] = ((float*)vec_acc_0)[i/4] + ((float*)vec_acc_1)[i/4];
      vec_g = vsubps_avx(vec_acc_0, vec_acc_1);

      for (int i = 0; i < 32; i += 4) ((float*)vec_acc_4)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
      vec_a = vsubps_avx(vec_a, vec_b);

      for (int i = 0; i < 32; i += 4) ((float*)vec_res_1)[i/4] = ((float*)vec_acc_2)[i/4] + ((float*)vec_acc_3)[i/4];
      vec_b = vsubps_avx(vec_acc_2, vec_acc_3);

      for (int i = 0; i < 32; i += 4) ((float*)vec_res_3)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
      vec_c = vsubps_avx(vec_c, vec_d);

      vec_d = vsubps_avx(vec_tmp1, vec_res_1);
      vec_h = vsubps_avx(vec_acc_4, vec_res_3);
      vec_e = vsubps_avx(vec_g, vec_b);
      vec_f = vsubps_avx(vec_a, vec_c);

      // Store results back to memory
      for (int i = 0; i < 32; i += 4) ((float*)*current_block)[i/4] = ((float*)vec_tmp1)[i/4] + ((float*)vec_res_1)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)current_block[1])[i/4] = ((float*)vec_acc_4)[i/4] + ((float*)vec_res_3)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)current_block[2])[i/4] = ((float*)vec_g)[i/4] + ((float*)vec_b)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)current_block[3])[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_c)[i/4];

      current_block[4] = vec_d; current_block[5] = vec_h; current_block[6] = vec_e; current_block[7] = vec_f;
      current_block = current_block + 8;
    } while (data_ptr + 0x400 != current_block);

    // Stage 4: Larger stride butterfly operations
    current_block = data_ptr + 8;
    do {
      butterfly_ptr = current_block - 8;
      do {
        vec_a = *butterfly_ptr; vec_b = butterfly_ptr[8]; vec_c = butterfly_ptr[0x10]; vec_d = butterfly_ptr[0x18];
        vec_g = butterfly_ptr[0x20]; vec_h = butterfly_ptr[0x28]; vec_e = butterfly_ptr[0x30]; vec_f = butterfly_ptr[0x38];

        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_0)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
        vec_a = vsubps_avx(vec_a, vec_b);

        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_1)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
        vec_b = vsubps_avx(vec_c, vec_d);

        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_2)[i/4] = ((float*)vec_g)[i/4] + ((float*)vec_h)[i/4];
        vec_c = vsubps_avx(vec_g, vec_h);

        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_3)[i/4] = ((float*)vec_e)[i/4] + ((float*)vec_f)[i/4];
        vec_d = vsubps_avx(vec_e, vec_f);

        for (int i = 0; i < 32; i += 4) ((float*)vec_tmp1)[i/4] = ((float*)vec_acc_0)[i/4] + ((float*)vec_acc_1)[i/4];
        vec_g = vsubps_avx(vec_acc_0, vec_acc_1);

        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_4)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
        vec_a = vsubps_avx(vec_a, vec_b);

        for (int i = 0; i < 32; i += 4) ((float*)vec_res_1)[i/4] = ((float*)vec_acc_2)[i/4] + ((float*)vec_acc_3)[i/4];
        vec_b = vsubps_avx(vec_acc_2, vec_acc_3);

        for (int i = 0; i < 32; i += 4) ((float*)vec_res_3)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
        vec_c = vsubps_avx(vec_c, vec_d);

        vec_d = vsubps_avx(vec_tmp1, vec_res_1);
        vec_h = vsubps_avx(vec_acc_4, vec_res_3);
        vec_e = vsubps_avx(vec_g, vec_b);
        vec_f = vsubps_avx(vec_a, vec_c);

        for (int i = 0; i < 32; i += 4) ((float*)*butterfly_ptr)[i/4] = ((float*)vec_tmp1)[i/4] + ((float*)vec_res_1)[i/4];
        for (int i = 0; i < 32; i += 4) ((float*)butterfly_ptr[8])[i/4] = ((float*)vec_acc_4)[i/4] + ((float*)vec_res_3)[i/4];
        for (int i = 0; i < 32; i += 4) ((float*)butterfly_ptr[0x10])[i/4] = ((float*)vec_g)[i/4] + ((float*)vec_b)[i/4];
        for (int i = 0; i < 32; i += 4) ((float*)butterfly_ptr[0x18])[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_c)[i/4];

        butterfly_ptr[0x20] = vec_d; butterfly_ptr[0x28] = vec_h; butterfly_ptr[0x30] = vec_e; butterfly_ptr[0x38] = vec_f;
        butterfly_ptr = butterfly_ptr + 1;
      } while (current_block != butterfly_ptr);
      current_block = current_block + 0x40;
    } while (data_ptr + 0x408 != current_block);

    // Stage 5: Wide stride butterfly operations
    current_block = data_ptr + 0x40;
    for (int k = 0; k < 2; k++) {
      undefined1 (*stride_ptr) [32] = current_block + (k * 0x200) - 0x40;
      do {
        vec_a = *stride_ptr; vec_b = stride_ptr[0x40]; vec_c = stride_ptr[0x80]; vec_d = stride_ptr[0xc0];
        vec_g = stride_ptr[0x100]; vec_h = stride_ptr[0x140]; vec_e = stride_ptr[0x180]; vec_f = stride_ptr[0x1c0];

        for (int i = 0; i < 32; i += 4) ((float*)vec_tmp1)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
        vec_a = vsubps_avx(vec_a, vec_b);
        for (int i = 0; i < 32; i += 4) ((float*)vec_res_1)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
        vec_b = vsubps_avx(vec_c, vec_d);
        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_4)[i/4] = ((float*)vec_g)[i/4] + ((float*)vec_h)[i/4];
        vec_c = vsubps_avx(vec_g, vec_h);
        for (int i = 0; i < 32; i += 4) ((float*)vec_res_3)[i/4] = ((float*)vec_e)[i/4] + ((float*)vec_f)[i/4];
        vec_d = vsubps_avx(vec_e, vec_f);

        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_0)[i/4] = ((float*)vec_tmp1)[i/4] + ((float*)vec_res_1)[i/4];
        vec_g = vsubps_avx(vec_tmp1, vec_res_1);
        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_1)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
        vec_a = vsubps_avx(vec_a, vec_b);
        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_2)[i/4] = ((float*)vec_acc_4)[i/4] + ((float*)vec_res_3)[i/4];
        vec_b = vsubps_avx(vec_acc_4, vec_res_3);
        for (int i = 0; i < 32; i += 4) ((float*)vec_acc_3)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
        vec_c = vsubps_avx(vec_c, vec_d);

        vec_d = vsubps_avx(vec_acc_0, vec_acc_2);
        vec_h = vsubps_avx(vec_acc_1, vec_acc_3);
        vec_e = vsubps_avx(vec_g, vec_b);
        vec_f = vsubps_avx(vec_a, vec_c);

        for (int i = 0; i < 32; i += 4) ((float*)*stride_ptr)[i/4] = ((float*)vec_acc_0)[i/4] + ((float*)vec_acc_2)[i/4];
        for (int i = 0; i < 32; i += 4) ((float*)stride_ptr[0x40])[i/4] = ((float*)vec_acc_1)[i/4] + ((float*)vec_acc_3)[i/4];
        for (int i = 0; i < 32; i += 4) ((float*)stride_ptr[0x80])[i/4] = ((float*)vec_g)[i/4] + ((float*)vec_b)[i/4];
        for (int i = 0; i < 32; i += 4) ((float*)stride_ptr[0xc0])[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_c)[i/4];

        stride_ptr[0x100] = vec_d; stride_ptr[0x140] = vec_h; stride_ptr[0x180] = vec_e; stride_ptr[0x1c0] = vec_f;
        stride_ptr = stride_ptr + 1;
      } while (current_block != stride_ptr);
    }

    // Final stage: Pairwise sum and difference
    current_block = data_ptr + 0x200;
    do {
      vec_a = *data_ptr; vec_b = data_ptr[0x200];
      vec_c = vsubps_avx(vec_a, vec_b);
      for (int i = 0; i < 32; i += 4) ((float*)*data_ptr)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
      data_ptr[0x200] = vec_c;
      data_ptr = data_ptr + 1;
    } while (data_ptr != current_block);
    return;
  }

  // Recursive call for larger transform size
  if (transform_size == 0xf) {
    fwht_transform(data_ptr, 0xd);
    fwht_transform(data_ptr + 0x400, 0xd);
    fwht_transform(data_ptr + 0x800, 0xd);
    fwht_transform(data_ptr + 0xc00, 0xd);
    current_block = data_ptr + 0x400;
    do {
      vec_a = *data_ptr; vec_b = data_ptr[0x400]; vec_c = data_ptr[0x800]; vec_d = data_ptr[0xc00];
      for (int i = 0; i < 32; i += 4) ((float*)vec_g)[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
      vec_a = vsubps_avx(vec_a, vec_b);
      for (int i = 0; i < 32; i += 4) ((float*)vec_h)[i/4] = ((float*)vec_c)[i/4] + ((float*)vec_d)[i/4];
      vec_b = vsubps_avx(vec_c, vec_d);
      vec_c = vsubps_avx(vec_g, vec_h);
      vec_d = vsubps_avx(vec_a, vec_b);
      for (int i = 0; i < 32; i += 4) ((float*)*data_ptr)[i/4] = ((float*)vec_g)[i/4] + ((float*)vec_h)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_ptr[0x400])[i/4] = ((float*)vec_a)[i/4] + ((float*)vec_b)[i/4];
      data_ptr[0x800] = vec_c; data_ptr[0xc00] = vec_d;
      data_ptr = data_ptr + 1;
    } while (current_block != data_ptr);
  }
}
