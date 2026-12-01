\*
void vectorized_transform(undefined1 (*data_buffer) [32], int transform_mode)
{
  // Validate input parameter; function only executes if param_2 is 10
  if (transform_mode != 10) {
    return;
  }

  undefined1 (*current_block) [32] = data_buffer;
  do {
    // Load 8 AVX registers (256-bit) from the current data block
    undefined1 reg_1 = current_block[1];
    undefined1 reg_2 = current_block[2];
    undefined1 reg_3 = current_block[3];
    undefined1 reg_4 = current_block[4];
    undefined1 reg_5 = current_block[5];
    undefined1 reg_6 = current_block[6];
    undefined1 reg_7 = current_block[7];

    // Perform AVX permutations and arithmetic (vaddsubps, vpermilps, vsubps)
    // This section appears to be implementing a vectorized mathematical transform (e.g., FFT or Matrix op)
    undefined1 reg_0_processed = vaddsubps_avx(vpermilps_avx(*current_block, 0xa0), vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*current_block, 0xf5)));
    reg_1 = vaddsubps_avx(vpermilps_avx(reg_1, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_1, 0xf5)));
    reg_2 = vaddsubps_avx(vpermilps_avx(reg_2, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_2, 0xf5)));
    reg_3 = vaddsubps_avx(vpermilps_avx(reg_3, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_3, 0xf5)));
    reg_4 = vaddsubps_avx(vpermilps_avx(reg_4, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_4, 0xf5)));
    reg_5 = vaddsubps_avx(vpermilps_avx(reg_5, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_5, 0xf5)));
    reg_6 = vaddsubps_avx(vpermilps_avx(reg_6, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_6, 0xf5)));
    reg_7 = vaddsubps_avx(vpermilps_avx(reg_7, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_7, 0xf5)));

    // Blend and accumulate results for each processed register
    undefined1 acc_0 = vblendps_avx(vpermilps_avx(reg_0_processed, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_0_processed, 0xee)), 0xcc);
    undefined1 perm_0 = vpermilps_avx(reg_0_processed, 0x44);
    acc_0._0_4_ += perm_0._0_4_; acc_0._4_4_ += perm_0._4_4_; acc_0._8_4_ += perm_0._8_4_; acc_0._12_4_ += perm_0._12_4_;
    acc_0._16_4_ += perm_0._16_4_; acc_0._20_4_ += perm_0._20_4_; acc_0._24_4_ += perm_0._24_4_; acc_0._28_4_ += perm_0._28_4_;

    undefined1 acc_1;
    undefined1 blend_1 = vblendps_avx(vpermilps_avx(reg_1, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_1, 0xee)), 0xcc);
    undefined1 perm_1 = vpermilps_avx(reg_1, 0x44);
    acc_1._0_4_ = blend_1._0_4_ + perm_1._0_4_; acc_1._4_4_ = blend_1._4_4_ + perm_1._4_4_; acc_1._8_4_ = blend_1._8_4_ + perm_1._8_4_; acc_1._12_4_ = blend_1._12_4_ + perm_1._12_4_;
    acc_1._16_4_ = blend_1._16_4_ + perm_1._16_4_; acc_1._20_4_ = blend_1._20_4_ + perm_1._20_4_; acc_1._24_4_ = blend_1._24_4_ + perm_1._24_4_; acc_1._28_4_ = blend_1._28_4_ + perm_1._28_4_;

    undefined1 acc_2;
    undefined1 blend_2 = vblendps_avx(vpermilps_avx(reg_2, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_2, 0xee)), 0xcc);
    undefined1 perm_2 = vpermilps_avx(reg_2, 0x44);
    acc_2._0_4_ = blend_2._0_4_ + perm_2._0_4_; acc_2._4_4_ = blend_2._4_4_ + perm_2._4_4_; acc_2._8_4_ = blend_2._8_4_ + perm_2._8_4_; acc_2._12_4_ = blend_2._12_4_ + perm_2._12_4_;
    acc_2._16_4_ = blend_2._16_4_ + perm_2._16_4_; acc_2._20_4_ = blend_2._20_4_ + perm_2._20_4_; acc_2._24_4_ = blend_2._24_4_ + perm_2._24_4_; acc_2._28_4_ = blend_2._28_4_ + perm_2._28_4_;

    undefined1 acc_3;
    undefined1 blend_3 = vblendps_avx(vpermilps_avx(reg_3, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_3, 0xee)), 0xcc);
    undefined1 perm_3 = vpermilps_avx(reg_3, 0x44);
    acc_3._0_4_ = blend_3._0_4_ + perm_3._0_4_; acc_3._4_4_ = blend_3._4_4_ + perm_3._4_4_; acc_3._8_4_ = blend_3._8_4_ + perm_3._8_4_; acc_3._12_4_ = blend_3._12_4_ + perm_3._12_4_;
    acc_3._16_4_ = blend_3._16_4_ + perm_3._16_4_; acc_3._20_4_ = blend_3._20_4_ + perm_3._20_4_; acc_3._24_4_ = blend_3._24_4_ + perm_3._24_4_; acc_3._28_4_ = blend_3._28_4_ + perm_3._28_4_;

    undefined1 acc_4;
    undefined1 blend_4 = vblendps_avx(vpermilps_avx(reg_4, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_4, 0xee)), 0xcc);
    undefined1 perm_4 = vpermilps_avx(reg_4, 0x44);
    acc_4._0_4_ = blend_4._0_4_ + perm_4._0_4_; acc_4._4_4_ = blend_4._4_4_ + perm_4._4_4_; acc_4._8_4_ = blend_4._8_4_ + perm_4._8_4_; acc_4._12_4_ = blend_4._12_4_ + perm_4._12_4_;
    acc_4._16_4_ = blend_4._16_4_ + perm_4._16_4_; acc_4._20_4_ = blend_4._20_4_ + perm_4._20_4_; acc_4._24_4_ = blend_4._24_4_ + perm_4._24_4_; acc_4._28_4_ = blend_4._28_4_ + perm_4._28_4_;

    undefined1 acc_5;
    undefined1 blend_5 = vblendps_avx(vpermilps_avx(reg_5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_5, 0xee)), 0xcc);
    undefined1 perm_5 = vpermilps_avx(reg_5, 0x44);
    acc_5._0_4_ = blend_5._0_4_ + perm_5._0_4_; acc_5._4_4_ = blend_5._4_4_ + perm_5._4_4_; acc_5._8_4_ = blend_5._8_4_ + perm_5._8_4_; acc_5._12_4_ = blend_5._12_4_ + perm_5._12_4_;
    acc_5._16_4_ = blend_5._16_4_ + perm_5._16_4_; acc_5._20_4_ = blend_5._20_4_ + perm_5._20_4_; acc_5._24_4_ = blend_5._24_4_ + perm_5._24_4_; acc_5._28_4_ = blend_5._28_4_ + perm_5._28_4_;

    undefined1 acc_6;
    undefined1 blend_6 = vblendps_avx(vpermilps_avx(reg_6, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_6, 0xee)), 0xcc);
    undefined1 perm_6 = vpermilps_avx(reg_6, 0x44);
    acc_6._0_4_ = blend_6._0_4_ + perm_6._0_4_; acc_6._4_4_ = blend_6._4_4_ + perm_6._4_4_; acc_6._8_4_ = blend_6._8_4_ + perm_6._8_4_; acc_6._12_4_ = blend_6._12_4_ + perm_6._12_4_;
    acc_6._16_4_ = blend_6._16_4_ + perm_6._16_4_; acc_6._20_4_ = blend_6._20_4_ + perm_6._20_4_; acc_6._24_4_ = blend_6._24_4_ + perm_6._24_4_; acc_6._28_4_ = blend_6._28_4_ + perm_6._28_4_;

    undefined1 acc_7;
    undefined1 blend_7 = vblendps_avx(vpermilps_avx(reg_7, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_7, 0xee)), 0xcc);
    undefined1 perm_7 = vpermilps_avx(reg_7, 0x44);
    acc_7._0_4_ = blend_7._0_4_ + perm_7._0_4_; acc_7._4_4_ = blend_7._4_4_ + perm_7._4_4_; acc_7._8_4_ = blend_7._8_4_ + perm_7._8_4_; acc_7._12_4_ = blend_7._12_4_ + perm_7._12_4_;
    acc_7._16_4_ = blend_7._16_4_ + perm_7._16_4_; acc_7._20_4_ = blend_7._20_4_ + perm_7._20_4_; acc_7._24_4_ = blend_7._24_4_ + perm_7._24_4_; acc_7._28_4_ = blend_7._28_4_ + perm_7._28_4_;

    // Cross-register permutations and subtractions to calculate final components
    undefined1 stage1_0 = vperm2f128_avx(acc_0, vperm2f128_avx(acc_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, acc_0), 0x31), 0); 
    undefined1 stage1_1 = vperm2f128_avx(acc_1, vperm2f128_avx(acc_1, vsubps_avx(ZEXT1232(ZEXT812(0)), acc_1), 0x31), 0);
    undefined1 stage1_2 = vperm2f128_avx(acc_2, vperm2f128_avx(acc_2, vsubps_avx(ZEXT832(0), acc_2), 0x31), 0);
    undefined1 stage1_3 = vperm2f128_avx(acc_3, vperm2f128_avx(acc_3, vsubps_avx(ZEXT832(0), acc_3), 0x31), 0);
    undefined1 stage1_4 = vperm2f128_avx(acc_4, vperm2f128_avx(acc_4, vsubps_avx(ZEXT432(0) << 0x20, acc_4), 0x31), 0);
    undefined1 stage1_5 = vperm2f128_avx(acc_5, vperm2f128_avx(acc_5, vsubps_avx(ZEXT432(0) << 0x20, acc_5), 0x31), 0);
    undefined1 stage1_6 = vperm2f128_avx(acc_6, vperm2f128_avx(acc_6, vsubps_avx(ZEXT432(0) << 0x20, acc_6), 0x31), 0);
    undefined1 stage1_7 = vperm2f128_avx(acc_7, vperm2f128_avx(acc_7, vsubps_avx(ZEXT432(0) << 0x20, acc_7), 0x31), 0);

    // Sum and Difference calculations (Butterfly-style operations)
    undefined1 sum_0_1;
    sum_0_1._0_4_ = stage1_0._0_4_ + stage1_1._0_4_; sum_0_1._4_4_ = stage1_0._4_4_ + stage1_1._4_4_; sum_0_1._8_4_ = stage1_0._8_4_ + stage1_1._8_4_; sum_0_1._12_4_ = stage1_0._12_4_ + stage1_1._12_4_;
    sum_0_1._16_4_ = stage1_0._16_4_ + stage1_1._16_4_; sum_0_1._20_4_ = stage1_0._20_4_ + stage1_1._20_4_; sum_0_1._24_4_ = stage1_0._24_4_ + stage1_1._24_4_; sum_0_1._28_4_ = stage1_0._28_4_ + stage1_1._28_4_;
    undefined1 diff_0_1 = vsubps_avx(stage1_0, stage1_1);

    undefined1 sum_2_3;
    sum_2_3._0_4_ = stage1_2._0_4_ + stage1_3._0_4_; sum_2_3._4_4_ = stage1_2._4_4_ + stage1_3._4_4_; sum_2_3._8_4_ = stage1_2._8_4_ + stage1_3._8_4_; sum_2_3._12_4_ = stage1_2._12_4_ + stage1_3._12_4_;
    sum_2_3._16_4_ = stage1_2._16_4_ + stage1_3._16_4_; sum_2_3._20_4_ = stage1_2._20_4_ + stage1_3._20_4_; sum_2_3._24_4_ = stage1_2._24_4_ + stage1_3._24_4_; sum_2_3._28_4_ = stage1_2._28_4_ + stage1_3._28_4_;
    undefined1 diff_2_3 = vsubps_avx(stage1_2, stage1_3);

    undefined1 sum_4_5;
    sum_4_5._0_4_ = stage1_4._0_4_ + stage1_5._0_4_; sum_4_5._4_4_ = stage1_4._4_4_ + stage1_5._4_4_; sum_4_5._8_4_ = stage1_4._8_4_ + stage1_5._8_4_; sum_4_5._12_4_ = stage1_4._12_4_ + stage1_5._12_4_;
    sum_4_5._16_4_ = stage1_4._16_4_ + stage1_5._16_4_; sum_4_5._20_4_ = stage1_4._20_4_ + stage1_5._20_4_; sum_4_5._24_4_ = stage1_4._24_4_ + stage1_5._24_4_; sum_4_5._28_4_ = stage1_4._28_4_ + stage1_5._28_4_;
    undefined1 diff_4_5 = vsubps_avx(stage1_4, stage1_5);

    undefined1 sum_6_7;
    sum_6_7._0_4_ = stage1_6._0_4_ + stage1_7._0_4_; sum_6_7._4_4_ = stage1_6._4_4_ + stage1_7._4_4_; sum_6_7._8_4_ = stage1_6._8_4_ + stage1_7._8_4_; sum_6_7._12_4_ = stage1_6._12_4_ + stage1_7._12_4_;
    sum_6_7._16_4_ = stage1_6._16_4_ + stage1_7._16_4_; sum_6_7._20_4_ = stage1_6._20_4_ + stage1_7._20_4_; sum_6_7._24_4_ = stage1_6._24_4_ + stage1_7._24_4_; sum_6_7._28_4_ = stage1_6._28_4_ + stage1_7._28_4_;
    undefined1 diff_6_7 = vsubps_avx(stage1_6, stage1_7);

    // Final stage of the transform: combining sums and differences
    undefined1 final_sum_0;
    final_sum_0._0_4_ = sum_0_1._0_4_ + sum_2_3._0_4_; final_sum_0._4_4_ = sum_0_1._4_4_ + sum_2_3._4_4_; final_sum_0._8_4_ = sum_0_1._8_4_ + sum_2_3._8_4_; final_sum_0._12_4_ = sum_0_1._12_4_ + sum_2_3._12_4_;
    final_sum_0._16_4_ = sum_0_1._16_4_ + sum_2_3._16_4_; final_sum_0._20_4_ = sum_0_1._20_4_ + sum_2_3._20_4_; final_sum_0._24_4_ = sum_0_1._24_4_ + sum_2_3._24_4_; final_sum_0._28_4_ = sum_0_1._28_4_ + sum_2_3._28_4_;
    undefined1 final_diff_0 = vsubps_avx(sum_0_1, sum_2_3);

    undefined1 final_sum_1;
    final_sum_1._0_4_ = diff_0_1._0_4_ + diff_2_3._0_4_; final_sum_1._4_4_ = diff_0_1._4_4_ + diff_2_3._4_4_; final_sum_1._8_4_ = diff_0_1._8_4_ + diff_2_3._8_4_; final_sum_1._12_4_ = diff_0_1._12_4_ + diff_2_3._12_4_;
    final_sum_1._16_4_ = diff_0_1._16_4_ + diff_2_3._16_4_; final_sum_1._20_4_ = diff_0_1._20_4_ + diff_2_3._20_4_; final_sum_1._24_4_ = diff_0_1._24_4_ + diff_2_3._24_4_; final_sum_1._28_4_ = diff_0_1._28_4_ + diff_2_3._28_4_;
    undefined1 final_diff_1 = vsubps_avx(diff_0_1, diff_2_3);

    undefined1 final_sum_2;
    final_sum_2._0_4_ = sum_4_5._0_4_ + sum_6_7._0_4_; final_sum_2._4_4_ = sum_4_5._4_4_ + sum_6_7._4_4_; final_sum_2._8_4_ = sum_4_5._8_4_ + sum_6_7._8_4_; final_sum_2._12_4_ = sum_4_5._12_4_ + sum_6_7._12_4_;
    final_sum_2._16_4_ = sum_4_5._16_4_ + sum_6_7._16_4_; final_sum_2._20_4_ = sum_4_5._20_4_ + sum_6_7._20_4_; final_sum_2._24_4_ = sum_4_5._24_4_ + sum_6_7._24_4_; final_sum_2._28_4_ = sum_4_5._28_4_ + sum_6_7._28_4_;
    undefined1 final_diff_2 = vsubps_avx(sum_4_5, sum_6_7);

    undefined1 final_sum_3;
    final_sum_3._0_4_ = diff_4_5._0_4_ + diff_6_7._0_4_; final_sum_3._4_4_ = diff_4_5._4_4_ + diff_6_7._4_4_; final_sum_3._8_4_ = diff_4_5._8_4_ + diff_6_7._8_4_; final_sum_3._12_4_ = diff_4_5._12_4_ + diff_6_7._12_4_;
    final_sum_3._16_4_ = diff_4_5._16_4_ + diff_6_7._16_4_; final_sum_3._20_4_ = diff_4_5._20_4_ + diff_6_7._20_4_; final_sum_3._24_4_ = diff_4_5._24_4_ + diff_6_7._24_4_; final_sum_3._28_4_ = diff_4_5._28_4_ + diff_6_7._28_4_;
    undefined1 final_diff_3 = vsubps_avx(diff_4_5, diff_6_7);

    undefined1 res_4 = vsubps_avx(final_sum_0, final_sum_2);
    undefined1 res_5 = vsubps_avx(final_sum_1, final_sum_3);
    undefined1 res_6 = vsubps_avx(final_diff_0, final_diff_2);
    undefined1 res_7 = vsubps_avx(final_diff_1, final_diff_3);

    // Write back results to the original memory buffers
    float *output_ptr = (float *)*current_block;
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_sum_0)[i] + ((float *)&final_sum_2)[i];
    output_ptr = (float *)current_block[1];
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_sum_1)[i] + ((float *)&final_sum_3)[i];
    output_ptr = (float *)current_block[2];
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_diff_0)[i] + ((float *)&final_diff_2)[i];
    output_ptr = (float *)current_block[3];
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_diff_1)[i] + ((float *)&final_diff_3)[i];

    // Store the remaining calculated registers
    current_block[4] = res_4; current_block[5] = res_5; current_block[6] = res_6; current_block[7] = res_7;
    current_block = current_block + 8;
  } while (current_block != data_buffer + 0x80); // Process blocks until offset 0x80 is reached

  // Second pass: Nested loop for further data reduction or transformation
  undefined1 (*outer_block_ptr) [32] = data_buffer + 8;
  long outer_idx = 0;
  do {
    undefined1 (*inner_block_ptr) [32] = outer_block_ptr + -8;
    do {
      // Load data for the second pass
      undefined1 reg_1 = *inner_block_ptr;
      undefined1 reg_2 = inner_block_ptr[8];
      undefined1 reg_3 = inner_block_ptr[0x10];
      undefined1 reg_4 = inner_block_ptr[0x18];
      undefined1 reg_5 = inner_block_ptr[0x20];
      undefined1 reg_6 = inner_block_ptr[0x28];
      undefined1 reg_7 = inner_block_ptr[0x30];
      undefined1 reg_0_processed = inner_block_ptr[0x38];

      // Perform sum and difference operations on the loaded registers
      undefined1 sum_pass2_0;
      sum_pass2_0._0_4_ = reg_1._0_4_ + reg_2._0_4_; sum_pass2_0._4_4_ = reg_1._4_4_ + reg_2._4_4_; sum_pass2_0._8_4_ = reg_1._8_4_ + reg_2._8_4_; sum_pass2_0._12_4_ = reg_1._12_4_ + reg_2._12_4_;
      sum_pass2_0._16_4_ = reg_1._16_4_ + reg_2._16_4_; sum_pass2_0._20_4_ = reg_1._20_4_ + reg_2._20_4_; sum_pass2_0._24_4_ = reg_1._24_4_ + reg_2._24_4_; sum_pass2_0._28_4_ = reg_1._28_4_ + reg_2._28_4_;
      undefined1 diff_pass2_0 = vsubps_avx(reg_1, reg_2);

      undefined1 sum_pass2_1;
      sum_pass2_1._0_4_ = reg_3._0_4_ + reg_4._0_4_; sum_pass2_1._4_4_ = reg_3._4_4_ + reg_4._4_4_; sum_pass2_1._8_4_ = reg_3._8_4_ + reg_4._8_4_; sum_pass2_1._12_4_ = reg_3._12_4_ + reg_4._12_4_;
      sum_pass2_1._16_4_ = reg_3._16_4_ + reg_4._16_4_; sum_pass2_1._20_4_ = reg_3._20_4_ + auVar*\ 
 

void vectorized_transform(undefined1 (*data_buffer) [32], int transform_mode)
{
  if (transform_mode != 10) {
    return;
  }

  undefined1 (*current_block) [32] = data_buffer;
  do {
    undefined1 reg_1 = current_block[1];
    undefined1 reg_2 = current_block[2];
    undefined1 reg_3 = current_block[3];
    undefined1 reg_4 = current_block[4];
    undefined1 reg_5 = current_block[5];
    undefined1 reg_6 = current_block[6];
    undefined1 reg_7 = current_block[7];

    undefined1 reg_0_processed = vaddsubps_avx(vpermilps_avx(*current_block, 0xa0), vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*current_block, 0xf5)));
    reg_1 = vaddsubps_avx(vpermilps_avx(reg_1, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_1, 0xf5)));
    reg_2 = vaddsubps_avx(vpermilps_avx(reg_2, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_2, 0xf5)));
    reg_3 = vaddsubps_avx(vpermilps_avx(reg_3, 0xa0), vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_3, 0xf5)));
    reg_4 = vaddsubps_avx(vpermilps_avx(reg_4, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_4, 0xf5)));
    reg_5 = vaddsubps_avx(vpermilps_avx(reg_5, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_5, 0xf5)));
    reg_6 = vaddsubps_avx(vpermilps_avx(reg_6, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_6, 0xf5)));
    reg_7 = vaddsubps_avx(vpermilps_avx(reg_7, 0xa0), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_7, 0xf5)));

    undefined1 acc_0 = vblendps_avx(vpermilps_avx(reg_0_processed, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_0_processed, 0xee)), 0xcc);
    undefined1 perm_0 = vpermilps_avx(reg_0_processed, 0x44);
    acc_0._0_4_ += perm_0._0_4_; acc_0._4_4_ += perm_0._4_4_; acc_0._8_4_ += perm_0._8_4_; acc_0._12_4_ += perm_0._12_4_;
    acc_0._16_4_ += perm_0._16_4_; acc_0._20_4_ += perm_0._20_4_; acc_0._24_4_ += perm_0._24_4_; acc_0._28_4_ += perm_0._28_4_;

    undefined1 acc_1;
    undefined1 blend_1 = vblendps_avx(vpermilps_avx(reg_1, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_1, 0xee)), 0xcc);
    undefined1 perm_1 = vpermilps_avx(reg_1, 0x44);
    acc_1._0_4_ = blend_1._0_4_ + perm_1._0_4_; acc_1._4_4_ = blend_1._4_4_ + perm_1._4_4_; acc_1._8_4_ = blend_1._8_4_ + perm_1._8_4_; acc_1._12_4_ = blend_1._12_4_ + perm_1._12_4_;
    acc_1._16_4_ = blend_1._16_4_ + perm_1._16_4_; acc_1._20_4_ = blend_1._20_4_ + perm_1._20_4_; acc_1._24_4_ = blend_1._24_4_ + perm_1._24_4_; acc_1._28_4_ = blend_1._28_4_ + perm_1._28_4_;

    undefined1 acc_2;
    undefined1 blend_2 = vblendps_avx(vpermilps_avx(reg_2, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_2, 0xee)), 0xcc);
    undefined1 perm_2 = vpermilps_avx(reg_2, 0x44);
    acc_2._0_4_ = blend_2._0_4_ + perm_2._0_4_; acc_2._4_4_ = blend_2._4_4_ + perm_2._4_4_; acc_2._8_4_ = blend_2._8_4_ + perm_2._8_4_; acc_2._12_4_ = blend_2._12_4_ + perm_2._12_4_;
    acc_2._16_4_ = blend_2._16_4_ + perm_2._16_4_; acc_2._20_4_ = blend_2._20_4_ + perm_2._20_4_; acc_2._24_4_ = blend_2._24_4_ + perm_2._24_4_; acc_2._28_4_ = blend_2._28_4_ + perm_2._28_4_;

    undefined1 acc_3;
    undefined1 blend_3 = vblendps_avx(vpermilps_avx(reg_3, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_3, 0xee)), 0xcc);
    undefined1 perm_3 = vpermilps_avx(reg_3, 0x44);
    acc_3._0_4_ = blend_3._0_4_ + perm_3._0_4_; acc_3._4_4_ = blend_3._4_4_ + perm_3._4_4_; acc_3._8_4_ = blend_3._8_4_ + perm_3._8_4_; acc_3._12_4_ = blend_3._12_4_ + perm_3._12_4_;
    acc_3._16_4_ = blend_3._16_4_ + perm_3._16_4_; acc_3._20_4_ = blend_3._20_4_ + perm_3._20_4_; acc_3._24_4_ = blend_3._24_4_ + perm_3._24_4_; acc_3._28_4_ = blend_3._28_4_ + perm_3._28_4_;

    undefined1 acc_4;
    undefined1 blend_4 = vblendps_avx(vpermilps_avx(reg_4, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_4, 0xee)), 0xcc);
    undefined1 perm_4 = vpermilps_avx(reg_4, 0x44);
    acc_4._0_4_ = blend_4._0_4_ + perm_4._0_4_; acc_4._4_4_ = blend_4._4_4_ + perm_4._4_4_; acc_4._8_4_ = blend_4._8_4_ + perm_4._8_4_; acc_4._12_4_ = blend_4._12_4_ + perm_4._12_4_;
    acc_4._16_4_ = blend_4._16_4_ + perm_4._16_4_; acc_4._20_4_ = blend_4._20_4_ + perm_4._20_4_; acc_4._24_4_ = blend_4._24_4_ + perm_4._24_4_; acc_4._28_4_ = blend_4._28_4_ + perm_4._28_4_;

    undefined1 acc_5;
    undefined1 blend_5 = vblendps_avx(vpermilps_avx(reg_5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_5, 0xee)), 0xcc);
    undefined1 perm_5 = vpermilps_avx(reg_5, 0x44);
    acc_5._0_4_ = blend_5._0_4_ + perm_5._0_4_; acc_5._4_4_ = blend_5._4_4_ + perm_5._4_4_; acc_5._8_4_ = blend_5._8_4_ + perm_5._8_4_; acc_5._12_4_ = blend_5._12_4_ + perm_5._12_4_;
    acc_5._16_4_ = blend_5._16_4_ + perm_5._16_4_; acc_5._20_4_ = blend_5._20_4_ + perm_5._20_4_; acc_5._24_4_ = blend_5._24_4_ + perm_5._24_4_; acc_5._28_4_ = blend_5._28_4_ + perm_5._28_4_;

    undefined1 acc_6;
    undefined1 blend_6 = vblendps_avx(vpermilps_avx(reg_6, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_6, 0xee)), 0xcc);
    undefined1 perm_6 = vpermilps_avx(reg_6, 0x44);
    acc_6._0_4_ = blend_6._0_4_ + perm_6._0_4_; acc_6._4_4_ = blend_6._4_4_ + perm_6._4_4_; acc_6._8_4_ = blend_6._8_4_ + perm_6._8_4_; acc_6._12_4_ = blend_6._12_4_ + perm_6._12_4_;
    acc_6._16_4_ = blend_6._16_4_ + perm_6._16_4_; acc_6._20_4_ = blend_6._20_4_ + perm_6._20_4_; acc_6._24_4_ = blend_6._24_4_ + perm_6._24_4_; acc_6._28_4_ = blend_6._28_4_ + perm_6._28_4_;

    undefined1 acc_7;
    undefined1 blend_7 = vblendps_avx(vpermilps_avx(reg_7, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_7, 0xee)), 0xcc);
    undefined1 perm_7 = vpermilps_avx(reg_7, 0x44);
    acc_7._0_4_ = blend_7._0_4_ + perm_7._0_4_; acc_7._4_4_ = blend_7._4_4_ + perm_7._4_4_; acc_7._8_4_ = blend_7._8_4_ + perm_7._8_4_; acc_7._12_4_ = blend_7._12_4_ + perm_7._12_4_;
    acc_7._16_4_ = blend_7._16_4_ + perm_7._16_4_; acc_7._20_4_ = blend_7._20_4_ + perm_7._20_4_; acc_7._24_4_ = blend_7._24_4_ + perm_7._24_4_; acc_7._28_4_ = blend_7._28_4_ + perm_7._28_4_;

    undefined1 stage1_0 = vperm2f128_avx(acc_0, vperm2f128_avx(acc_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, acc_0), 0x31), 0); // Simplified logic
    undefined1 stage1_1 = vperm2f128_avx(acc_1, vperm2f128_avx(acc_1, vsubps_avx(ZEXT1232(ZEXT812(0)), acc_1), 0x31), 0);
    undefined1 stage1_2 = vperm2f128_avx(acc_2, vperm2f128_avx(acc_2, vsubps_avx(ZEXT832(0), acc_2), 0x31), 0);
    undefined1 stage1_3 = vperm2f128_avx(acc_3, vperm2f128_avx(acc_3, vsubps_avx(ZEXT832(0), acc_3), 0x31), 0);
    undefined1 stage1_4 = vperm2f128_avx(acc_4, vperm2f128_avx(acc_4, vsubps_avx(ZEXT432(0) << 0x20, acc_4), 0x31), 0);
    undefined1 stage1_5 = vperm2f128_avx(acc_5, vperm2f128_avx(acc_5, vsubps_avx(ZEXT432(0) << 0x20, acc_5), 0x31), 0);
    undefined1 stage1_6 = vperm2f128_avx(acc_6, vperm2f128_avx(acc_6, vsubps_avx(ZEXT432(0) << 0x20, acc_6), 0x31), 0);
    undefined1 stage1_7 = vperm2f128_avx(acc_7, vperm2f128_avx(acc_7, vsubps_avx(ZEXT432(0) << 0x20, acc_7), 0x31), 0);

    undefined1 sum_0_1;
    sum_0_1._0_4_ = stage1_0._0_4_ + stage1_1._0_4_; sum_0_1._4_4_ = stage1_0._4_4_ + stage1_1._4_4_; sum_0_1._8_4_ = stage1_0._8_4_ + stage1_1._8_4_; sum_0_1._12_4_ = stage1_0._12_4_ + stage1_1._12_4_;
    sum_0_1._16_4_ = stage1_0._16_4_ + stage1_1._16_4_; sum_0_1._20_4_ = stage1_0._20_4_ + stage1_1._20_4_; sum_0_1._24_4_ = stage1_0._24_4_ + stage1_1._24_4_; sum_0_1._28_4_ = stage1_0._28_4_ + stage1_1._28_4_;
    undefined1 diff_0_1 = vsubps_avx(stage1_0, stage1_1);

    undefined1 sum_2_3;
    sum_2_3._0_4_ = stage1_2._0_4_ + stage1_3._0_4_; sum_2_3._4_4_ = stage1_2._4_4_ + stage1_3._4_4_; sum_2_3._8_4_ = stage1_2._8_4_ + stage1_3._8_4_; sum_2_3._12_4_ = stage1_2._12_4_ + stage1_3._12_4_;
    sum_2_3._16_4_ = stage1_2._16_4_ + stage1_3._16_4_; sum_2_3._20_4_ = stage1_2._20_4_ + stage1_3._20_4_; sum_2_3._24_4_ = stage1_2._24_4_ + stage1_3._24_4_; sum_2_3._28_4_ = stage1_2._28_4_ + stage1_3._28_4_;
    undefined1 diff_2_3 = vsubps_avx(stage1_2, stage1_3);

    undefined1 sum_4_5;
    sum_4_5._0_4_ = stage1_4._0_4_ + stage1_5._0_4_; sum_4_5._4_4_ = stage1_4._4_4_ + stage1_5._4_4_; sum_4_5._8_4_ = stage1_4._8_4_ + stage1_5._8_4_; sum_4_5._12_4_ = stage1_4._12_4_ + stage1_5._12_4_;
    sum_4_5._16_4_ = stage1_4._16_4_ + stage1_5._16_4_; sum_4_5._20_4_ = stage1_4._20_4_ + stage1_5._20_4_; sum_4_5._24_4_ = stage1_4._24_4_ + stage1_5._24_4_; sum_4_5._28_4_ = stage1_4._28_4_ + stage1_5._28_4_;
    undefined1 diff_4_5 = vsubps_avx(stage1_4, stage1_5);

    undefined1 sum_6_7;
    sum_6_7._0_4_ = stage1_6._0_4_ + stage1_7._0_4_; sum_6_7._4_4_ = stage1_6._4_4_ + stage1_7._4_4_; sum_6_7._8_4_ = stage1_6._8_4_ + stage1_7._8_4_; sum_6_7._12_4_ = stage1_6._12_4_ + stage1_7._12_4_;
    sum_6_7._16_4_ = stage1_6._16_4_ + stage1_7._16_4_; sum_6_7._20_4_ = stage1_6._20_4_ + stage1_7._20_4_; sum_6_7._24_4_ = stage1_6._24_4_ + stage1_7._24_4_; sum_6_7._28_4_ = stage1_6._28_4_ + stage1_7._28_4_;
    undefined1 diff_6_7 = vsubps_avx(stage1_6, stage1_7);

    undefined1 final_sum_0;
    final_sum_0._0_4_ = sum_0_1._0_4_ + sum_2_3._0_4_; final_sum_0._4_4_ = sum_0_1._4_4_ + sum_2_3._4_4_; final_sum_0._8_4_ = sum_0_1._8_4_ + sum_2_3._8_4_; final_sum_0._12_4_ = sum_0_1._12_4_ + sum_2_3._12_4_;
    final_sum_0._16_4_ = sum_0_1._16_4_ + sum_2_3._16_4_; final_sum_0._20_4_ = sum_0_1._20_4_ + sum_2_3._20_4_; final_sum_0._24_4_ = sum_0_1._24_4_ + sum_2_3._24_4_; final_sum_0._28_4_ = sum_0_1._28_4_ + sum_2_3._28_4_;
    undefined1 final_diff_0 = vsubps_avx(sum_0_1, sum_2_3);

    undefined1 final_sum_1;
    final_sum_1._0_4_ = diff_0_1._0_4_ + diff_2_3._0_4_; final_sum_1._4_4_ = diff_0_1._4_4_ + diff_2_3._4_4_; final_sum_1._8_4_ = diff_0_1._8_4_ + diff_2_3._8_4_; final_sum_1._12_4_ = diff_0_1._12_4_ + diff_2_3._12_4_;
    final_sum_1._16_4_ = diff_0_1._16_4_ + diff_2_3._16_4_; final_sum_1._20_4_ = diff_0_1._20_4_ + diff_2_3._20_4_; final_sum_1._24_4_ = diff_0_1._24_4_ + diff_2_3._24_4_; final_sum_1._28_4_ = diff_0_1._28_4_ + diff_2_3._28_4_;
    undefined1 final_diff_1 = vsubps_avx(diff_0_1, diff_2_3);

    undefined1 final_sum_2;
    final_sum_2._0_4_ = sum_4_5._0_4_ + sum_6_7._0_4_; final_sum_2._4_4_ = sum_4_5._4_4_ + sum_6_7._4_4_; final_sum_2._8_4_ = sum_4_5._8_4_ + sum_6_7._8_4_; final_sum_2._12_4_ = sum_4_5._12_4_ + sum_6_7._12_4_;
    final_sum_2._16_4_ = sum_4_5._16_4_ + sum_6_7._16_4_; final_sum_2._20_4_ = sum_4_5._20_4_ + sum_6_7._20_4_; final_sum_2._24_4_ = sum_4_5._24_4_ + sum_6_7._24_4_; final_sum_2._28_4_ = sum_4_5._28_4_ + sum_6_7._28_4_;
    undefined1 final_diff_2 = vsubps_avx(sum_4_5, sum_6_7);

    undefined1 final_sum_3;
    final_sum_3._0_4_ = diff_4_5._0_4_ + diff_6_7._0_4_; final_sum_3._4_4_ = diff_4_5._4_4_ + diff_6_7._4_4_; final_sum_3._8_4_ = diff_4_5._8_4_ + diff_6_7._8_4_; final_sum_3._12_4_ = diff_4_5._12_4_ + diff_6_7._12_4_;
    final_sum_3._16_4_ = diff_4_5._16_4_ + diff_6_7._16_4_; final_sum_3._20_4_ = diff_4_5._20_4_ + diff_6_7._20_4_; final_sum_3._24_4_ = diff_4_5._24_4_ + diff_6_7._24_4_; final_sum_3._28_4_ = diff_4_5._28_4_ + diff_6_7._28_4_;
    undefined1 final_diff_3 = vsubps_avx(diff_4_5, diff_6_7);

    undefined1 res_4 = vsubps_avx(final_sum_0, final_sum_2);
    undefined1 res_5 = vsubps_avx(final_sum_1, final_sum_3);
    undefined1 res_6 = vsubps_avx(final_diff_0, final_diff_2);
    undefined1 res_7 = vsubps_avx(final_diff_1, final_diff_3);

    float *output_ptr = (float *)*current_block;
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_sum_0)[i] + ((float *)&final_sum_2)[i];
    output_ptr = (float *)current_block[1];
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_sum_1)[i] + ((float *)&final_sum_3)[i];
    output_ptr = (float *)current_block[2];
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_diff_0)[i] + ((float *)&final_diff_2)[i];
    output_ptr = (float *)current_block[3];
    for (int i = 0; i < 8; i++) output_ptr[i] = ((float *)&final_diff_1)[i] + ((float *)&final_diff_3)[i];

    current_block[4] = res_4; current_block[5] = res_5; current_block[6] = res_6; current_block[7] = res_7;
    current_block = current_block + 8;
  } while (current_block != data_buffer + 0x80);

  undefined1 (*outer_block_ptr) [32] = data_buffer + 8;
  long outer_idx = 0;
  do {
    undefined1 (*inner_block_ptr) [32] = outer_block_ptr + -8;
    do {
      undefined1 reg_1 = *inner_block_ptr;
      undefined1 reg_2 = inner_block_ptr[8];
      undefined1 reg_3 = inner_block_ptr[0x10];
      undefined1 reg_4 = inner_block_ptr[0x18];
      undefined1 reg_5 = inner_block_ptr[0x20];
      undefined1 reg_6 = inner_block_ptr[0x28];
      undefined1 reg_7 = inner_block_ptr[0x30];
      undefined1 reg_0_processed = inner_block_ptr[0x38];

      undefined1 sum_pass2_0;
      sum_pass2_0._0_4_ = reg_1._0_4_ + reg_2._0_4_; sum_pass2_0._4_4_ = reg_1._4_4_ + reg_2._4_4_; sum_pass2_0._8_4_ = reg_1._8_4_ + reg_2._8_4_; sum_pass2_0._12_4_ = reg_1._12_4_ + reg_2._12_4_;
      sum_pass2_0._16_4_ = reg_1._16_4_ + reg_2._16_4_; sum_pass2_0._20_4_ = reg_1._20_4_ + reg_2._20_4_; sum_pass2_0._24_4_ = reg_1._24_4_ + reg_2._24_4_; sum_pass2_0._28_4_ = reg_1._28_4_ + reg_2._28_4_;
      undefined1 diff_pass2_0 = vsubps_avx(reg_1, reg_2);

      undefined1 sum_pass2_1;
      sum_pass2_1._0_4_ = reg_3._0_4_ + reg_4._0_4_; sum_pass2_1._4_4_ = reg_3._4_4_ + reg_4._4_4_; sum_pass2_1._8_4_ = reg_3._8_4_ + reg_4._8_4_; sum_pass2_1._12_4_ = reg_3._12_4_ + reg_4._12_4_;
      sum_pass2_1._16_4_ = reg_3._16_4_ + reg_4._16_4_; sum_pass2_1._20_4_ = reg_3._20_4_ + reg_4._20_4_; sum_pass2_1._24_4_ = reg_3._24_4_ + reg_4._24_4_; sum_pass2_1._28_4_ = reg_3._28_4_ + reg_4._28_4_;
      undefined1 diff_pass2_1 = vsubps_avx(reg_3, reg_4);

      undefined1 sum_pass2_2;
      sum_pass2_2._0_4_ = reg_5._0_4_ + reg_6._0_4_; sum_pass2_2._4_4_ = reg_5._4_4_ + reg_6._4_4_; sum_pass2_2._8_4_ = reg_5._8_4_ + reg_6._8_4_; sum_pass2_2._12
