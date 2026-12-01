void fft_butterfly_process(undefined1 (*data_ptr) [32], int stage_id)
{
  // Local buffers for SIMD processing (likely representing 256-bit AVX registers)
  undefined1 reg_v2 [32], reg_v3 [32], reg_v4 [32], reg_v5 [32], reg_v6 [32], reg_tmp [32], reg_v8 [32], reg_v9 [32], reg_v10 [32], reg_v11 [32], reg_v12 [32], reg_v13 [32], reg_v14 [32], reg_v15 [32], reg_v16 [32], reg_v17 [32], reg_v18 [32], reg_v19 [32], reg_v20 [32], reg_v21 [32], reg_v22 [32], reg_v23 [32], reg_v24 [32], reg_v25 [32], reg_v26 [32], reg_v27 [32], reg_v28 [32], reg_v29 [32], reg_v30 [32], reg_v31 [32], reg_v32 [32], reg_v33 [32], reg_v34 [32], reg_v35 [32];

  // Fast Fourier Transform (FFT) Butterfly Stage 1 (Small block)
  if (stage_id == 6) {
    // Load input data into local registers
    reg_v2 = data_ptr[1];
    reg_v3 = data_ptr[2];
    reg_v5 = data_ptr[3];
    reg_v9 = data_ptr[4];
    reg_v13 = data_ptr[5];
    reg_v35 = data_ptr[6];
    reg_v15 = data_ptr[7];

    // Complex multiplication/permutation for twiddle factors
    reg_tmp = vpermilps_avx(*data_ptr, 0xa0);
    reg_v14 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*data_ptr, 0xf5));
    reg_v14 = vaddsubps_avx(reg_tmp, reg_v14);

    // Process remaining elements with similar permutation and addition/subtraction
    reg_tmp = vpermilps_avx(reg_v2, 0xa0);
    reg_v2 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_v2, 0xf5)));

    reg_tmp = vpermilps_avx(reg_v3, 0xa0);
    reg_v3 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_v3, 0xf5)));

    reg_tmp = vpermilps_avx(reg_v5, 0xa0);
    reg_v5 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(reg_v5, 0xf5)));

    reg_tmp = vpermilps_avx(reg_v9, 0xa0);
    reg_v9 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_v9, 0xf5)));

    reg_tmp = vpermilps_avx(reg_v13, 0xa0);
    reg_v13 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_v13, 0xf5)));

    reg_tmp = vpermilps_avx(reg_v35, 0xa0);
    reg_v35 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_v35, 0xf5)));

    reg_tmp = vpermilps_avx(reg_v15, 0xa0);
    reg_v15 = vaddsubps_avx(reg_tmp, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(reg_v15, 0xf5)));

    // Shuffle and blend operations to reorganize real/imaginary components
    reg_tmp = vpermilps_avx(reg_v14, 0x44);
    reg_v11 = vpermilps_avx(reg_v14, 0xee);
    reg_v14 = vblendps_avx(reg_v11, vsubps_avx(ZEXT432(0) << 0x20, reg_v11), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v4)[i/4] = ((float*)reg_v14)[i/4] + ((float*)reg_tmp)[i/4];

    reg_v14 = vpermilps_avx(reg_v2, 0x44);
    reg_tmp = vpermilps_avx(reg_v2, 0xee);
    reg_v2 = vblendps_avx(reg_tmp, vsubps_avx(ZEXT432(0) << 0x20, reg_tmp), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v8)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v14)[i/4];

    reg_v14 = vpermilps_avx(reg_v3, 0x44);
    reg_v3 = vpermilps_avx(reg_v3, 0xee);
    reg_v2 = vblendps_avx(reg_v3, vsubps_avx(ZEXT432(0) << 0x20, reg_v3), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v12)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v14)[i/4];

    reg_v3 = vpermilps_avx(reg_v5, 0x44);
    reg_v5 = vpermilps_avx(reg_v5, 0xee);
    reg_v2 = vblendps_avx(reg_v5, vsubps_avx(ZEXT432(0) << 0x20, reg_v5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v14)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vpermilps_avx(reg_v9, 0x44);
    reg_v5 = vpermilps_avx(reg_v9, 0xee);
    reg_v2 = vblendps_avx(reg_v5, vsubps_avx(ZEXT432(0) << 0x20, reg_v5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v16)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vpermilps_avx(reg_v13, 0x44);
    reg_v5 = vpermilps_avx(reg_v13, 0xee);
    reg_v2 = vblendps_avx(reg_v5, vsubps_avx(ZEXT432(0) << 0x20, reg_v5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v20)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vpermilps_avx(reg_v35, 0x44);
    reg_v5 = vpermilps_avx(reg_v35, 0xee);
    reg_v2 = vblendps_avx(reg_v5, vsubps_avx(ZEXT432(0) << 0x20, reg_v5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v24)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vpermilps_avx(reg_v15, 0x44);
    reg_v5 = vpermilps_avx(reg_v15, 0xee);
    reg_v2 = vblendps_avx(reg_v5, vsubps_avx(ZEXT432(0) << 0x20, reg_v5), 0xcc);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v26)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    // 128-bit lane permutations for final stage combining
    reg_v3 = vperm2f128_avx(reg_v4, reg_v4, 0);
    reg_v2 = vperm2f128_avx(reg_v4, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, reg_v4), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v5)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v8, reg_v8, 0);
    reg_v2 = vperm2f128_avx(reg_v8, vsubps_avx(ZEXT1232(ZEXT812(0)), reg_v8), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v9)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v12, reg_v12, 0);
    reg_v2 = vperm2f128_avx(reg_v12, vsubps_avx(ZEXT832(0), reg_v12), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v13)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v14, reg_v14, 0);
    reg_v2 = vperm2f128_avx(reg_v14, vsubps_avx(ZEXT832(0), reg_v14), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v15)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v16, reg_v16, 0);
    reg_v2 = vperm2f128_avx(reg_v16, vsubps_avx(ZEXT432(0) << 0x20, reg_v16), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v17)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v20, reg_v20, 0);
    reg_v2 = vperm2f128_avx(reg_v20, vsubps_avx(ZEXT432(0) << 0x20, reg_v20), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v21)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v24, reg_v24, 0);
    reg_v2 = vperm2f128_avx(reg_v24, vsubps_avx(ZEXT432(0) << 0x20, reg_v24), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v25)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    reg_v3 = vperm2f128_avx(reg_v26, reg_v26, 0);
    reg_v2 = vperm2f128_avx(reg_v26, vsubps_avx(ZEXT432(0) << 0x20, reg_v26), 0x31);
    for (int i = 0; i < 32; i += 4) ((float*)reg_v27)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];

    // Final summation and subtraction for butterfly output
    for (int i = 0; i < 32; i += 4) ((float*)reg_v28)[i/4] = ((float*)reg_v5)[i/4] + ((float*)reg_v9)[i/4];
    reg_v2 = vsubps_avx(reg_v5, reg_v9);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v30)[i/4] = ((float*)reg_v13)[i/4] + ((float*)reg_v15)[i/4];
    reg_v3 = vsubps_avx(reg_v13, reg_v15);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v32)[i/4] = ((float*)reg_v17)[i/4] + ((float*)reg_v21)[i/4];
    reg_v5 = vsubps_avx(reg_v17, reg_v21);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v34)[i/4] = ((float*)reg_v25)[i/4] + ((float*)reg_v27)[i/4];
    reg_v9 = vsubps_avx(reg_v25, reg_v27);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v6)[i/4] = ((float*)reg_v28)[i/4] + ((float*)reg_v30)[i/4];
    reg_v13 = vsubps_avx(reg_v28, reg_v30);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v10)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];
    reg_v2 = vsubps_avx(reg_v2, reg_v3);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v18)[i/4] = ((float*)reg_v32)[i/4] + ((float*)reg_v34)[i/4];
    reg_v3 = vsubps_avx(reg_v32, reg_v34);

    for (int i = 0; i < 32; i += 4) ((float*)reg_v22)[i/4] = ((float*)reg_v5)[i/4] + ((float*)reg_v9)[i/4];
    reg_v5 = vsubps_avx(reg_v5, reg_v9);

    reg_v9 = vsubps_avx(reg_v6, reg_v18);
    reg_v35 = vsubps_avx(reg_v10, reg_v22);
    reg_v15 = vsubps_avx(reg_v13, reg_v3);
    reg_v14 = vsubps_avx(reg_v2, reg_v5);

    // Store results back to the original pointer
    for (int i = 0; i < 32; i += 4) ((float*)*data_ptr)[i/4] = ((float*)reg_v6)[i/4] + ((float*)reg_v18)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_ptr[1])[i/4] = ((float*)reg_v10)[i/4] + ((float*)reg_v22)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_ptr[2])[i/4] = ((float*)reg_v13)[i/4] + ((float*)reg_v3)[i/4];
    for (int i = 0; i < 32; i += 4) ((float*)data_ptr[3])[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v5)[i/4];
    data_ptr[4] = reg_v9; data_ptr[5] = reg_v35; data_ptr[6] = reg_v15; data_ptr[7] = reg_v14;
    return;
  }

  // FFT Butterfly Stage 2 (Large block / Recursive call)
  if (stage_id == 9) {
    undefined1 (*end_ptr) [32] = data_ptr + 8;
    // Process sub-blocks using the Stage 1 function
    for (int i = 0; i < 64; i += 8) fft_butterfly_process(data_ptr + i, 6);
    
    // Final merge pass for the larger block
    do {
      reg_v2 = *data_ptr; reg_v3 = data_ptr[8]; reg_v5 = data_ptr[0x10]; reg_v9 = data_ptr[0x18];
      reg_v13 = data_ptr[0x20]; reg_v35 = data_ptr[0x28]; reg_v15 = data_ptr[0x30]; reg_v14 = data_ptr[0x38];
      
      // Sum and difference calculations for FFT butterfly
      for (int i = 0; i < 32; i += 4) ((float*)reg_v29)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];
      reg_v2 = vsubps_avx(reg_v2, reg_v3);
      for (int i = 0; i < 32; i += 4) ((float*)reg_v31)[i/4] = ((float*)reg_v5)[i/4] + ((float*)reg_v9)[i/4];
      reg_v3 = vsubps_avx(reg_v5, reg_v9);
      for (int i = 0; i < 32; i += 4) ((float*)reg_v33)[i/4] = ((float*)reg_v13)[i/4] + ((float*)reg_v35)[i/4];
      reg_v5 = vsubps_avx(reg_v13, reg_v35);
      for (int i = 0; i < 32; i += 4) ((float*)reg_v35)[i/4] = ((float*)reg_v15)[i/4] + ((float*)reg_v14)[i/4];
      reg_v9 = vsubps_avx(reg_v15, reg_v14);
      
      for (int i = 0; i < 32; i += 4) ((float*)reg_tmp)[i/4] = ((float*)reg_v29)[i/4] + ((float*)reg_v31)[i/4];
      reg_v13 = vsubps_avx(reg_v29, reg_v31);
      for (int i = 0; i < 32; i += 4) ((float*)reg_v11)[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v3)[i/4];
      reg_v2 = vsubps_avx(reg_v2, reg_v3);
      for (int i = 0; i < 32; i += 4) ((float*)reg_v19)[i/4] = ((float*)reg_v33)[i/4] + ((float*)reg_v35)[i/4];
      reg_v3 = vsubps_avx(reg_v33, reg_v35);
      for (int i = 0; i < 32; i += 4) ((float*)reg_v23)[i/4] = ((float*)reg_v5)[i/4] + ((float*)reg_v9)[i/4];
      reg_v5 = vsubps_avx(reg_v5, reg_v9);
      
      reg_v9 = vsubps_avx(reg_tmp, reg_v19);
      reg_v35 = vsubps_avx(reg_v11, reg_v23);
      reg_v15 = vsubps_avx(reg_v13, reg_v3);
      reg_v14 = vsubps_avx(reg_v2, reg_v5);
      
      // Write back processed results
      for (int i = 0; i < 32; i += 4) ((float*)*data_ptr)[i/4] = ((float*)reg_tmp)[i/4] + ((float*)reg_v19)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_ptr[8])[i/4] = ((float*)reg_v11)[i/4] + ((float*)reg_v23)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_ptr[0x10])[i/4] = ((float*)reg_v13)[i/4] + ((float*)reg_v3)[i/4];
      for (int i = 0; i < 32; i += 4) ((float*)data_ptr[0x18])[i/4] = ((float*)reg_v2)[i/4] + ((float*)reg_v5)[i/4];
      data_ptr[0x20] = reg_v9; data_ptr[0x28] = reg_v35; data_ptr[0x30] = reg_v15; data_ptr[0x38] = reg_v14;
      
      data_ptr = data_ptr + 1;
    } while (end_ptr != data_ptr);
  }
}
