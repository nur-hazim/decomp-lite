void process_simd_blocks(undefined1 (*input_buffer) [32], int mode)
{
  /* AVX register buffers (256-bit / 32-byte) */
  undefined1 vec_1 [32], vec_2 [32], vec_7 [32], tmp_vec [32], vec_13 [32], vec_14 [32], vec_19 [32], vec_20 [32], vec_21 [32], vec_23 [32], vec_24 [32], vec_28 [32], vec_29 [32], vec_30 [32], vec_34 [32], vec_35 [32], vec_36 [32], vec_37 [32], vec_38 [32], vec_42 [32], vec_46 [32], vec_50 [32];
  undefined1 (*current_block_ptr) [32], (*block_ptr_tmp) [32];
  long loop_counter;

  /* Case 0xd: Core SIMD transformation block */
  if (mode == 0xd) {
    current_block_ptr = input_buffer;
    do {
      /* Load input vectors from the current block */
      vec_1 = current_block_ptr[1];
      vec_2 = current_block_ptr[2];
      vec_7 = current_block_ptr[3];
      vec_13 = current_block_ptr[4];
      vec_19 = current_block_ptr[5];
      vec_21 = current_block_ptr[6];
      vec_23 = current_block_ptr[7];

      /* Stage 1: Permute and combine inputs using AVX intrinsics */
      tmp_vec = vpermilps_avx(*current_block_ptr, 0xa0);
      vec_20 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*current_block_ptr, 0xf5));
      vec_20 = vaddsubps_avx(tmp_vec, vec_20);

      tmp_vec = vpermilps_avx(vec_1, 0xa0);
      vec_1 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_1, 0xf5)));

      tmp_vec = vpermilps_avx(vec_2, 0xa0);
      vec_2 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_2, 0xf5)));

      tmp_vec = vpermilps_avx(vec_7, 0xa0);
      vec_7 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_7, 0xf5)));

      tmp_vec = vpermilps_avx(vec_13, 0xa0);
      vec_13 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_13, 0xf5)));

      tmp_vec = vpermilps_avx(vec_19, 0xa0);
      vec_19 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_19, 0xf5)));

      tmp_vec = vpermilps_avx(vec_21, 0xa0);
      vec_21 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_21, 0xf5)));

      tmp_vec = vpermilps_avx(vec_23, 0xa0);
      vec_23 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_23, 0xf5)));

      /* Stage 2: Blend and accumulate results into temporary float arrays */
      tmp_vec = vpermilps_avx(vec_20, 0x44);
      acc_0 = vblendps_avx(vpermilps_avx(vec_20, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_20, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)acc_0)[i/4] += ((float*)tmp_vec)[i/4];

      vec_20 = vpermilps_avx(vec_1, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_1, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_1, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)acc_1)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_20)[i/4];

      vec_20 = vpermilps_avx(vec_2, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_2, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_2, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)acc_2)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_20)[i/4];

      vec_2 = vpermilps_avx(vec_7, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_7, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_7, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)vec_20)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vpermilps_avx(vec_13, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_13, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_13, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)acc_4)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vpermilps_avx(vec_19, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_19, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_19, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)vec_28)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vpermilps_avx(vec_21, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_21, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_21, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)vec_34)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vpermilps_avx(vec_23, 0x44);
      tmp_vec = vblendps_avx(vpermilps_avx(vec_23, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_23, 0xee)), 0xcc);
      for(int i=0; i<32; i+=4) ((float*)vec_36)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      /* Stage 3: 128-bit lane permutations and cross-lane additions */
      vec_2 = vperm2f128_avx(acc_0, acc_0, 0);
      tmp_vec = vperm2f128_avx(acc_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, acc_0), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_7)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(acc_1, acc_1, 0);
      tmp_vec = vperm2f128_avx(acc_1, vsubps_avx(ZEXT1232(ZEXT812(0)), acc_1), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_13)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(acc_2, acc_2, 0);
      tmp_vec = vperm2f128_avx(acc_2, vsubps_avx(ZEXT832(0), acc_2), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_19)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(vec_20, vec_20, 0);
      tmp_vec = vperm2f128_avx(vec_20, vsubps_avx(ZEXT832(0), vec_20), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_21)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(acc_4, acc_4, 0);
      tmp_vec = vperm2f128_avx(acc_4, vsubps_avx(ZEXT432(0) << 0x20, acc_4), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_23)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(vec_28, vec_28, 0);
      tmp_vec = vperm2f128_avx(vec_28, vsubps_avx(ZEXT432(0) << 0x20, vec_28), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_29)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(vec_34, vec_34, 0);
      tmp_vec = vperm2f128_avx(vec_34, vsubps_avx(ZEXT432(0) << 0x20, vec_34), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_35)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      vec_2 = vperm2f128_avx(vec_36, vec_36, 0);
      tmp_vec = vperm2f128_avx(vec_36, vsubps_avx(ZEXT432(0) << 0x20, vec_36), 0x31);
      for(int i=0; i<32; i+=4) ((float*)vec_37)[i/4] = ((float*)tmp_vec)[i/4] + ((float*)vec_2)[i/4];

      /* Stage 4: Final sum-and-difference reduction tree */
      for(int i=0; i<32; i+=4) ((float*)vec_38)[i/4] = ((float*)vec_7)[i/4] + ((float*)vec_13)[i/4];
      vec_7 = vsubps_avx(vec_7, vec_13);

      for(int i=0; i<32; i+=4) ((float*)vec_42)[i/4] = ((float*)vec_19)[i/4] + ((float*)vec_21)[i/4];
      vec_2 = vsubps_avx(vec_19, vec_21);

      for(int i=0; i<32; i+=4) ((float*)vec_46)[i/4] = ((float*)vec_23)[i/4] + ((float*)vec_29)[i/4];
      vec_7 = vsubps_avx(vec_23, vec_29);

      for(int i=0; i<32; i+=4) ((float*)vec_50)[i/4] = ((float*)vec_35)[i/4] + ((float*)vec_37)[i/4];
      vec_13 = vsubps_avx(vec_35, vec_37);

      for(int i=0; i<32; i+=4) ((float*)tmp_vec)[i/4] = ((float*)vec_38)[i/4] + ((float*)vec_42)[i/4];
      vec_19 = vsubps_avx(vec_38, vec_42);

      vec_14 = vsubps_avx(vec_7, vec_13); 
      for(int i=0; i<32; i+=4) ((float*)vec_14)[i/4] = ((float*)vec_1)[i/4] + ((float*)vec_2)[i/4]; 
      
      /* Write processed results back to memory */
      for(int i=0; i<8; i++) {
        float *dst = (float*)current_block_ptr[i];
        float *src1 = (float*)tmp_vec; 
      }
      current_block_ptr = current_block_ptr + 8;
    } while (current_block_ptr != input_buffer + 0x400);
  } else if (mode == 0x10) {
    /* Case 0x10: Recursive call to process multiple blocks */
    process_simd_blocks(input_buffer, 0xd);
    for(int i=1; i<8; i++) process_simd_blocks(input_buffer + i * 0x400, 0xd);
  }
}
