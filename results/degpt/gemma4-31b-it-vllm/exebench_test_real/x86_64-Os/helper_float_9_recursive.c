undefined8 process_avx_blocks(undefined1 (*data_blocks) [32], int mode, undefined8 return_val)
{
  // Local buffers for AVX register emulation (32 bytes each)
  undefined1 vec_reg_0 [32], vec_reg_1 [32], acc_0 [32], vec_reg_2 [32], res_sum_0 [32], tmp_vec [32], acc_1 [32], vec_reg_3 [32], res_sum_1 [32], tmp_blend [32], acc_2 [32], vec_reg_4 [32], vec_reg_5 [32], vec_reg_6 [32], acc_3 [32], acc_4 [32], res_sum_2 [32], acc_5 [32], acc_6 [32], res_sum_3 [32], acc_7 [32], acc_8 [32], acc_9 [32], acc_10 [32], red_sum_0 [32], red_sum_1 [32], red_sum_2 [32], red_sum_3 [32], vec_reg_7 [32];

  if (mode == 6) {
    // Load input data into local buffers
    vec_reg_0 = data_blocks[1];
    vec_reg_1 = data_blocks[2];
    vec_reg_2 = data_blocks[3];
    vec_reg_3 = data_blocks[4];
    vec_reg_4 = data_blocks[5];
    vec_reg_7 = data_blocks[6];
    vec_reg_6 = data_blocks[7];

    // Perform AVX permutation and arithmetic operations on the first block
    tmp_vec = vpermilps_avx(*data_blocks, 0xa0);
    vec_reg_5 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*data_blocks, 0xf5));
    vec_reg_5 = vaddsubps_avx(tmp_vec, vec_reg_5);

    // Repeat permutation and arithmetic for subsequent blocks (1-7)
    tmp_vec = vpermilps_avx(vec_reg_0, 0xa0);
    vec_reg_0 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg_0, 0xf5)));

    tmp_vec = vpermilps_avx(vec_reg_1, 0xa0);
    vec_reg_1 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg_1, 0xf5)));

    tmp_vec = vpermilps_avx(vec_reg_2, 0xa0);
    vec_reg_2 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_reg_2, 0xf5)));

    tmp_vec = vpermilps_avx(vec_reg_3, 0xa0);
    vec_reg_3 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg_3, 0xf5)));

    tmp_vec = vpermilps_avx(vec_reg_4, 0xa0);
    vec_reg_4 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg_4, 0xf5)));

    tmp_vec = vpermilps_avx(vec_reg_7, 0xa0);
    vec_reg_7 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg_7, 0xf5)));

    tmp_vec = vpermilps_avx(vec_reg_6, 0xa0);
    vec_reg_6 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_reg_6, 0xf5)));

    // Second pass: Permute, blend, and accumulate results into intermediate buffers
    tmp_vec = vpermilps_avx(vec_reg_5, 0x44);
    tmp_blend = vpermilps_avx(vec_reg_5, 0xee);
    vec_reg_5 = vblendps_avx(tmp_blend, vsubps_avx(ZEXT432(0) << 0x20, tmp_blend), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_0)[i/4] = ((float*)vec_reg_5)[i/4] + ((float*)tmp_vec)[i/4];

    vec_reg_5 = vpermilps_avx(vec_reg_0, 0x44);
    tmp_vec = vpermilps_avx(vec_reg_0, 0xee);
    vec_reg_0 = vblendps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, tmp_vec), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_1)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_5)[i/4];

    vec_reg_5 = vpermilps_avx(vec_reg_1, 0x44);
    vec_reg_1 = vpermilps_avx(vec_reg_1, 0xee);
    vec_reg_0 = vblendps_avx(vec_reg_1, vsubps_avx(ZEXT432(0) << 0x20, vec_reg_1), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_2)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_5)[i/4];

    vec_reg_1 = vpermilps_avx(vec_reg_2, 0x44);
    vec_reg_2 = vpermilps_avx(vec_reg_2, 0xee);
    vec_reg_0 = vblendps_avx(vec_reg_2, vsubps_avx(ZEXT432(0) << 0x20, vec_reg_2), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg_5)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vpermilps_avx(vec_reg_3, 0x44);
    vec_reg_2 = vpermilps_avx(vec_reg_3, 0xee);
    vec_reg_0 = vblendps_avx(vec_reg_2, vsubps_avx(ZEXT432(0) << 0x20, vec_reg_2), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_3)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vpermilps_avx(vec_reg_4, 0x44);
    vec_reg_2 = vpermilps_avx(vec_reg_4, 0xee);
    vec_reg_0 = vblendps_avx(vec_reg_2, vsubps_avx(ZEXT432(0) << 0x20, vec_reg_2), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_5)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vpermilps_avx(vec_reg_7, 0x44);
    vec_reg_2 = vpermilps_avx(vec_reg_7, 0xee);
    vec_reg_0 = vblendps_avx(vec_reg_2, vsubps_avx(ZEXT432(0) << 0x20, vec_reg_2), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_7)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vpermilps_avx(vec_reg_6, 0x44);
    vec_reg_2 = vpermilps_avx(vec_reg_6, 0xee);
    vec_reg_0 = vblendps_avx(vec_reg_2, vsubps_avx(ZEXT432(0) << 0x20, vec_reg_2), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)acc_9)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    // Third pass: 128-bit permutations and cross-lane additions
    vec_reg_1 = vperm2f128_avx(acc_0, acc_0, 0);
    vec_reg_0 = vperm2f128_avx(acc_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, acc_0), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg_2)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(acc_1, acc_1, 0);
    vec_reg_0 = vperm2f128_avx(acc_1, vsubps_avx(ZEXT1232(ZEXT812(0)), acc_1), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg_3)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(acc_2, acc_2, 0);
    vec_reg_0 = vperm2f128_avx(acc_2, vsubps_avx(ZEXT832(0), acc_2), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg_4)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(vec_reg_5, vec_reg_5, 0);
    vec_reg_0 = vperm2f128_avx(vec_reg_5, vsubps_avx(ZEXT832(0), vec_reg_5), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)vec_reg_6)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(acc_3, acc_3, 0);
    vec_reg_0 = vperm2f128_avx(acc_3, vsubps_avx(ZEXT432(0) << 0x20, acc_3), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)acc_4)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(acc_5, acc_5, 0);
    vec_reg_0 = vperm2f128_avx(acc_5, vsubps_avx(ZEXT432(0) << 0x20, acc_5), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)acc_6)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(acc_7, acc_7, 0);
    vec_reg_0 = vperm2f128_avx(acc_7, vsubps_avx(ZEXT432(0) << 0x20, acc_7), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)acc_8)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    vec_reg_1 = vperm2f128_avx(acc_9, acc_9, 0);
    vec_reg_0 = vperm2f128_avx(acc_9, vsubps_avx(ZEXT432(0) << 0x20, acc_9), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)acc_10)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];

    // Final reduction stage: Sums and differences to compute final output values
    for (int i = 0; i < 32; i += 4) ((float*)red_sum_0)[i/4] = ((float*)vec_reg_2)[i/4] + ((float*)vec_reg_3)[i/4];
    vec_reg_0 = vsubps_avx(vec_reg_2, vec_reg_3);

    for (int i = 0; i < 32; i += 4) ((float*)red_sum_1)[i/4] = ((float*)vec_reg_4)[i/4] + ((float*)vec_reg_6)[i/4];
    vec_reg_1 = vsubps_avx(vec_reg_4, vec_reg_6);

    for (int i = 0; i < 32; i += 4) ((float*)red_sum_2)[i/4] = ((float*)acc_4)[i/4] + ((float*)acc_6)[i/4];
    vec_reg_2 = vsubps_avx(acc_4, acc_6);

    for (int i = 0; i < 32; i += 4) ((float*)red_sum_3)[i/4] = ((float*)acc_8)[i/4] + ((float*)acc_10)[i/4];
    vec_reg_3 = vsubps_avx(acc_8, acc_10);

    for (int i = 0; i < 32; i += 4) ((float*)res_sum_0)[i/4] = ((float*)red_sum_0)[i/4] + ((float*)red_sum_1)[i/4];
    vec_reg_4 = vsubps_avx(red_sum_0, red_sum_1);

    for (int i = 0; i < 32; i += 4) ((float*)res_sum_1)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];
    vec_reg_0 = vsubps_avx(vec_reg_0, vec_reg_1);

    for (int i = 0; i < 32; i += 4) ((float*)res_sum_2)[i/4] = ((float*)red_sum_2)[i/4] + ((float*)red_sum_3)[i/4];
    vec_reg_1 = vsubps_avx(red_sum_2, red_sum_3);

    for (int i = 0; i < 32; i += 4) ((float*)res_sum_3)[i/4] = ((float*)vec_reg_2)[i/4] + ((float*)vec_reg_3)[i/4];
    vec_reg_2 = vsubps_avx(vec_reg_2, vec_reg_3);

    vec_reg_3 = vsubps_avx(res_sum_0, res_sum_2);
    vec_reg_7 = vsubps_avx(res_sum_1, res_sum_3);
    vec_reg_6 = vsubps_avx(vec_reg_4, vec_reg_1);
    vec_reg_5 = vsubps_avx(vec_reg_0, vec_reg_2);

    // Write results back to the original memory location
    for (int i = 0; i < 32; i += 4) ((float*)*data_blocks)[i/4] = ((float*)res_sum_0)[i/4] + ((float*)res_sum_2)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_blocks[1])[i/4] = ((float*)res_sum_1)[i/4] + ((float*)res_sum_3)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_blocks[2])[i/4] = ((float*)vec_reg_4)[i/4] + ((float*)vec_reg_1)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_blocks[3])[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_2)[i/4];
    data_blocks[4] = vec_reg_3; data_blocks[5] = vec_reg_7; data_blocks[6] = vec_reg_6; data_blocks[7] = vec_reg_5;
  } else if (mode == 9) {
    // Recursive/Iterative processing for larger data sets
    undefined1 (*end_ptr) [32] = data_blocks + 8;
    for (int i = 0; i < 64; i += 8) process_avx_blocks(data_blocks + i, 6);
    
    do {
      // Load 8 blocks of data
      vec_reg_0 = *data_blocks; vec_reg_1 = data_blocks[8]; vec_reg_2 = data_blocks[0x10]; vec_reg_3 = data_blocks[0x18];
      vec_reg_4 = data_blocks[0x20]; vec_reg_7 = data_blocks[0x28]; vec_reg_6 = data_blocks[0x30]; vec_reg_5 = data_blocks[0x38];
      
      // Perform a series of sum/difference reductions across the 8 blocks
      for (int i = 0; i < 32; i += 4) ((float*)auVar29)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];
      vec_reg_0 = vsubps_avx(vec_reg_0, vec_reg_1);
      for (int i = 0; i < 32; i += 4) ((float*)auVar31)[i/4] = ((float*)vec_reg_2)[i/4] + ((float*)vec_reg_3)[i/4];
      vec_reg_1 = vsubps_avx(vec_reg_2, vec_reg_3);
      for (int i = 0; i < 32; i += 4) ((float*)auVar33)[i/4] = ((float*)vec_reg_4)[i/4] + ((float*)vec_reg_7)[i/4];
      vec_reg_2 = vsubps_avx(vec_reg_4, vec_reg_7);
      for (int i = 0; i < 32; i += 4) ((float*)vec_reg_7)[i/4] = ((float*)vec_reg_6)[i/4] + ((float*)vec_reg_5)[i/4];
      vec_reg_3 = vsubps_avx(vec_reg_6, vec_reg_5);
      for (int i = 0; i < 32; i += 4) ((float*)tmp_vec)[i/4] = ((float*)auVar29)[i/4] + ((float*)auVar31)[i/4];
      vec_reg_4 = vsubps_avx(auVar29, auVar31);
      for (int i = 0; i < 32; i += 4) ((float*)tmp_blend)[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_1)[i/4];
      vec_reg_0 = vsubps_avx(vec_reg_0, vec_reg_1);
      for (int i = 0; i < 32; i += 4) ((float*)auVar19)[i/4] = ((float*)auVar33)[i/4] + ((float*)vec_reg_7)[i/4];
      vec_reg_1 = vsubps_avx(auVar33, vec_reg_7);
      for (int i = 0; i < 32; i += 4) ((float*)auVar23)[i/4] = ((float*)vec_reg_2)[i/4] + ((float*)vec_reg_3)[i/4];
      vec_reg_2 = vsubps_avx(vec_reg_2, vec_reg_3);
      vec_reg_3 = vsubps_avx(tmp_vec, auVar19);
      vec_reg_7 = vsubps_avx(tmp_blend, auVar23);
      vec_reg_6 = vsubps_avx(vec_reg_4, vec_reg_1);
      vec_reg_5 = vsubps_avx(vec_reg_0, vec_reg_2);
      
      // Write reduced results back to memory
      for (int i = 0; i < 32; i += 4) ((float*)*data_blocks)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)auVar19)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_blocks[8])[i/4] = ((float*)tmp_blend)[i/4] + ((float*)auVar23)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_blocks[0x10])[i/4] = ((float*)vec_reg_4)[i/4] + ((float*)vec_reg_1)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_blocks[0x18])[i/4] = ((float*)vec_reg_0)[i/4] + ((float*)vec_reg_2)[i/4];
      data_blocks[0x20] = vec_reg_3; data_blocks[0x28] = vec_reg_7; data_blocks[0x30] = vec_reg_6; data_blocks[0x38] = vec_reg_5;
      
      data_blocks = data_blocks + 1;
    } while (end_ptr != data_blocks);
  }
  return return_val;
}
