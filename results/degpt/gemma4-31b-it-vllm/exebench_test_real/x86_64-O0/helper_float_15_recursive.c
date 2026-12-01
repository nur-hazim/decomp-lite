\*
void fft_butterfly_process(long data_ptr, int stage_mode)
{
  /* AVX register emulations (256-bit / 32-byte buffers) */
  undefined1 (*ptr_vec0) [32];
  undefined1 (*ptr_vec1) [32];
  undefined1 (*ptr_vec2) [32];
  undefined1 (*ptr_vec3) [32];
  undefined1 (*ptr_vec4) [32];
  undefined1 (*ptr_vec5) [32];
  undefined1 (*ptr_vec6) [32];
  undefined1 (*ptr_vec7) [32];
  undefined1 vec_a [32];
  undefined1 vec_b [32];
  undefined1 vec_c [32];
  undefined1 vec_d [32];
  undefined1 vec_e [32];
  undefined1 vec_f [32];
  undefined1 vec_g [32];
  undefined1 vec_h [32];
  undefined1 vec_i [32];
  undefined1 vec_j [32];
  undefined1 vec_k [32];
  undefined1 vec_l [32];
  undefined1 vec_m [32];
  undefined1 vec_n [32];
  undefined1 vec_o [32];
  undefined1 vec_p [32];
  undefined1 vec_q [32];
  undefined1 vec_r [32];
  undefined1 vec_s [32];
  undefined1 vec_t [32];
  undefined1 vec_u [32];
  undefined1 vec_v [32];
  undefined1 vec_w [32];
  undefined1 vec_x [32];
  undefined1 vec_y [32];
  undefined1 vec_z [32];
  undefined1 vec_aa [32];
  int outer_idx_s1, inner_idx_s1, outer_idx_s2, inner_idx_s2, local_20, local_1c, outer_idx_s3, inner_idx_s3, outer_idx_merge, inner_idx_merge;

  /* Case 0xd: Fast Fourier Transform (FFT) Butterfly stages */
  if (stage_mode == 0xd) {
    /* Stage 1: Small-stride butterfly operations */
    for (outer_idx_s1 = 0; outer_idx_s1 < 0x2000; outer_idx_s1 += 0x40) {
      for (inner_idx_s1 = 0; inner_idx_s1 < 8; inner_idx_s1 += 8) {
        /* Load 8 AVX registers from memory */
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1) * 4);
        ptr_vec1 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 8) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x10) * 4);
        ptr_vec3 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x18) * 4);
        ptr_vec4 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x20) * 4);
        ptr_vec5 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x28) * 4);
        ptr_vec6 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x30) * 4);
        ptr_vec7 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x38) * 4);
        
        vec_a = *ptr_vec0;
        vec_c = *ptr_vec2;
        vec_e = *ptr_vec5;
        vec_h = *ptr_vec6;
        vec_v = *ptr_vec7;
        
        /* Complex multiplication/permutation using AVX intrinsics */
        vec_y = vpermilps_avx(vec_a, 0xa0);
        vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(vec_a, 0xf5));
        vec_a = vaddsubps_avx(vec_y, vec_a);
        
        vec_d = vpermilps_avx(*ptr_vec1, 0xa0);
        vec_y = vaddsubps_avx(vec_d, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*ptr_vec1, 0xf5)));
        
        vec_d = vpermilps_avx(vec_c, 0xa0);
        vec_c = vaddsubps_avx(vec_d, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_c, 0xf5)));
        
        vec_f = vpermilps_avx(*ptr_vec3, 0xa0);
        vec_d = vaddsubps_avx(vec_f, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*ptr_vec3, 0xf5)));
        
        vec_f = vpermilps_avx(vec_c, 0xa0);
        vec_c = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_c, 0xf5)));
        
        vec_f = vpermilps_avx(vec_e, 0xa0);
        vec_e = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_e, 0xf5)));
        
        vec_f = vpermilps_avx(vec_h, 0xa0);
        vec_h = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_h, 0xf5)));
        
        vec_f = vpermilps_avx(vec_v, 0xa0);
        vec_v = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_v, 0xf5)));
        
        /* Summation and blending of processed vectors */
        vec_f = vpermilps_avx(vec_a, 0x44);
        vec_d = vblendps_avx(vpermilps_avx(vec_a, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_a, 0xee)), 0xcc);
        auVar11 = vec_d; 
        for(int i=0; i<32; i++) ((int*)auVar11)[i/4] += ((int*)vec_f)[i/4];

        vec_f = vpermilps_avx(vec_y, 0x44);
        vec_d = vblendps_avx(vpermilps_avx(vec_y, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_y, 0xee)), 0xcc);
        auVar17 = vec_d;
        for(int i=0; i<32; i++) ((int*)auVar17)[i/4] += ((int*)vec_f)[i/4];

        vec_y = vpermilps_avx(vec_c, 0x44);
        vec_d = vblendps_avx(vpermilps_avx(vec_c, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_c, 0xee)), 0xcc);
        auVar23 = vec_d;
        for(int i=0; i<32; i++) ((int*)auVar23)[i/4] += ((int*)vec_y)[i/4];

        vec_b = vpermilps_avx(vec_d, 0x44);
        vec_y = vblendps_avx(vpermilps_avx(vec_d, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_d, 0xee)), 0xcc);
        auVar25 = vec_y;
        for(int i=0; i<32; i++) ((int*)auVar25)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_c, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_c, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_c, 0xee)), 0xcc);
        auVar27 = vec_c;
        for(int i=0; i<32; i++) ((int*)auVar27)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_e, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_e, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_e, 0xee)), 0xcc);
        vec_m = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_m)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_h, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_h, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_h, 0xee)), 0xcc);
        vec_p = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_p)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_v, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_v, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_v, 0xee)), 0xcc);
        vec_r = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_r)[i/4] += ((int*)vec_b)[i/4];

        /* Final reduction and permutation for the first stage */
        vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar11);
        vec_b = vperm2f128_avx(auVar11, auVar11, 0);
        vec_a = vperm2f128_avx(auVar11, vec_a, 0x31);
        vec_c = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_c)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)), auVar17);
        vec_b = vperm2f128_avx(auVar17, auVar17, 0);
        vec_a = vperm2f128_avx(auVar17, vec_a, 0x31);
        vec_f = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_f)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT832(0), auVar23);
        vec_b = vperm2f128_avx(auVar23, auVar23, 0);
        vec_a = vperm2f128_avx(auVar23, vec_a, 0x31);
        vec_i = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_i)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT832(0), auVar25);
        vec_b = vperm2f128_avx(auVar25, auVar25, 0);
        vec_a = vperm2f128_avx(auVar25, vec_a, 0x31);
        vec_j = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_j)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, auVar27);
        vec_b = vperm2f128_avx(auVar27, auVar27, 0);
        vec_a = vperm2f128_avx(auVar27, vec_a, 0x31);
        vec_k = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_k)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_m);
        vec_b = vperm2f128_avx(vec_m, vec_m, 0);
        vec_a = vperm2f128_avx(vec_m, vec_a, 0x31);
        vec_n = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_n)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_p);
        vec_b = vperm2f128_avx(vec_p, vec_p, 0);
        vec_a = vperm2f128_avx(vec_p, vec_a, 0x31);
        vec_q = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_q)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_r);
        vec_b = vperm2f128_avx(vec_r, vec_r, 0);
        vec_a = vperm2f128_avx(vec_r, vec_a, 0x31);
        vec_s = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_s)[i/4] += ((int*)vec_b)[i/4];

        /* Cross-vector additions and subtractions */
        vec_t = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_t)[i/4] += ((int*)vec_f)[i/4];
        vec_a = vsubps_avx(vec_c, vec_f);

        vec_w = vec_i;
        for(int i=0; i<32; i++) ((int*)vec_w)[i/4] += ((int*)vec_j)[i/4];
        vec_b = vsubps_avx(vec_i, vec_j);

        vec_z = vec_k;
        for(int i=0; i<32; i++) ((int*)vec_z)[i/4] += ((int*)vec_n)[i/4];
        vec_c = vsubps_avx(vec_k, vec_n);

        vec_aa = vec_q;
        for(int i=0; i<32; i++) ((int*)vec_aa)[i/4] += ((int*)vec_s)[i/4];
        vec_e = vsubps_avx(vec_q, vec_s);

        vec_d = vec_t;
        for(int i=0; i<32; i++) ((int*)vec_d)[i/4] += ((int*)vec_w)[i/4];
        vec_h = vsubps_avx(vec_t, vec_w);

        vec_g = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_g)[i/4] += ((int*)vec_b)[i/4];
        vec_a = vsubps_avx(vec_a, vec_b);

        vec_l = vec_z;
        for(int i=0; i<32; i++) ((int*)vec_l)[i/4] += ((int*)vec_aa)[i/4];
        vec_b = vsubps_avx(vec_z, vec_aa);

        vec_o = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_o)[i/4] += ((int*)vec_e)[i/4];
        vec_c = vsubps_avx(vec_c, vec_e);

        vec_u = vec_d;
        for(int i=0; i<32; i++) ((int*)vec_u)[i/4] += ((int*)vec_l)[i/4];
        vec_e = vsubps_avx(vec_d, vec_l);

        vec_v = vsubps_avx(vec_g, vec_o);
        vec_x = vec_h;
        for(int i=0; i<32; i++) ((int*)vec_x)[i/4] += ((int*)vec_b)[i/4];
        vec_b = vsubps_avx(vec_h, vec_b);
        vec_h = vsubps_avx(vec_a, vec_c);

        /* Store results back to memory */
        *ptr_vec0 = vec_u;
        *(float *)*ptr_vec1 = vec_g._0_4_ + vec_o._0_4_;
        *(float *)(*ptr_vec1 + 4) = vec_g._4_4_ + vec_o._4_4_;
        *(float *)(*ptr_vec1 + 8) = vec_g._8_4_ + vec_o._8_4_;
        *(float *)(*ptr_vec1 + 0xc) = vec_g._12_4_ + vec_o._12_4_;
        *(float *)(*ptr_vec1 + 0x10) = vec_g._16_4_ + vec_o._16_4_;
        *(float *)(*ptr_vec1 + 0x14) = vec_g._20_4_ + vec_o._20_4_;
        *(float *)(*ptr_vec1 + 0x18) = vec_g._24_4_ + vec_o._24_4_;
        *(float *)(*ptr_vec1 + 0x1c) = vec_g._28_4_ + vec_o._28_4_;
        *ptr_vec2 = vec_x;
        *(float *)*ptr_vec3 = vec_a._0_4_ + vec_c._0_4_;
        *(float *)(*ptr_vec3 + 4) = vec_a._4_4_ + vec_c._4_4_;
        *(float *)(*ptr_vec3 + 8) = vec_a._8_4_ + vec_c._8_4_;
        *(float *)(*ptr_vec3 + 0xc) = vec_a._12_4_ + vec_c._12_4_;
        *(float *)(*ptr_vec3 + 0x10) = vec_a._16_4_ + vec_c._16_4_;
        *(float *)(*ptr_vec3 + 0x14) = vec_a._20_4_ + vec_c._20_4_;
        *(float *)(*ptr_vec3 + 0x18) = vec_a._24_4_ + vec_c._24_4_;
        *(float *)(*ptr_vec3 + 0x1c) = vec_a._28_4_ + vec_c._28_4_;
        *ptr_vec4 = vec_e;
        *ptr_vec5 = vec_v;
        *ptr_vec6 = vec_b;
        *ptr_vec7 = vec_h;
      }
    }
    /* Stage 2: Medium-stride butterfly operations */
    for (outer_idx_s2 = 0; outer_idx_s2 < 0x2000; outer_idx_s2 += 0x200) {
      for (inner_idx_s2 = 0; inner_idx_s2 < 0x40; inner_idx_s2 += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2) * 4);
        ptr_vec1 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x40) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x80) * 4);
        ptr_vec3 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0xc0) * 4);
        ptr_vec4 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x100) * 4);
        ptr_vec5 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x140) * 4);
        ptr_vec6 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x180) * 4);
        ptr_vec7 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x1c0) * 4);
        vec_a = *ptr_vec0; vec_b = *ptr_vec1; vec_c = *ptr_vec2; vec_e = *ptr_vec3;
        vec_h = *ptr_vec4; vec_v = *ptr_vec5; vec_y = *ptr_vec6; vec_d = *ptr_vec7;
        
        /* Pairwise sums and differences */
        undefined1 sum1[32], diff1[32], sum2[32], diff2[32], sum3[32], diff3[32], sum4[32], diff4[32];
        for(int i=0; i<32; i++) {
          ((int*)sum1)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_b)[i/4];
          ((int*)sum2)[i/4] = ((int*)vec_c)[i/4] + ((int*)vec_e)[i/4];
          ((int*)sum3)[i/4] = ((int*)vec_h)[i/4] + ((int*)vec_v)[i/4];
          ((int*)sum4)[i/4] = ((int*)vec_y)[i/4] + ((int*)vec_d)[i/4];
        }
        diff1 = vsubps_avx(vec_a, vec_b);
        diff2 = vsubps_avx(vec_c, vec_e);
        diff3 = vsubps_avx(vec_h, vec_v);
        diff4 = vsubps_avx(vec_y, vec_d);

        /* Higher-level sums and differences */
        undefined1 sum12[32], diff12[32], sum34[32], diff34[32];
        for(int i=0; i<32; i++) {
          ((int*)sum12)[i/4] = ((int*)sum1)[i/4] + ((int*)sum2)[i/4];
          ((int*)sum34)[i/4] = ((int*)sum3)[i/4] + ((int*)sum4)[i/4];
        }
        diff12 = vsubps_avx(sum1, sum2);
        diff34 = vsubps_avx(sum3, sum4);

        undefined1 sum1234[32], diff1234[32];
        for(int i=0; i<32; i++) ((int*)sum1234)[i/4] = ((int*)sum12)[i/4] + ((int*)sum34)[i/4];
        diff1234 = vsubps_avx(sum12, sum34);

        undefined1 sum_final[32], diff_final[32];
        for(int i=0; i<32; i++) {
          ((int*)sum_final)[i/4] = ((int*)diff1)[i/4] + ((int*)diff2)[i/4];
        }
        diff_final = vsubps_avx(diff1, diff2);

        undefined1 sum_final2[32], diff_final2[32];
        for(int i=0; i<32; i++) {
          ((int*)sum_final2)[i/4] = ((int*)diff3)[i/4] + ((int*)diff4)[i/4];
        }
        diff_final2 = vsubps_avx(diff3, diff4);

        undefined1 res_sum[32], res_diff[32];
        for(int i=0; i<32; i++) ((int*)res_sum)[i/4] = ((int*)sum_final)[i/4] + ((int*)sum_final2)[i/4];
        res_diff = vsubps_avx(sum_final, sum_final2);

        /* Store results back to memory */
        *ptr_vec0 = sum1234;
        *(float *)*ptr_vec1 = ((float*)sum_final)[0] + ((float*)diff_final)[0]; 
        *ptr_vec2 = res_sum;
        *(float *)*ptr_vec3 = ((float*)diff1)[0] + ((float*)diff2)[0];
        *ptr_vec4 = diff1234;
        *ptr_vec5 = vsubps_avx(sum_final, sum_final2); 
        *ptr_vec6 = vsubps_avx(diff_final, diff_final2);
        *ptr_vec7 = vsubps_avx(diff1, diff2);
      }
    }
    /* Stage 3: Large-stride butterfly operations */
    for (outer_idx_s3 = 0; outer_idx_s3 < 0x2000; outer_idx_s3 += 0x2000) {
      for (inner_idx_s3 = 0; inner_idx_s3 < 0x1000; inner_idx_s3 += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s3 + (long)outer_idx_s3) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s3 + (long)outer_idx_s3 + 0x1000) * 4);
        vec_a = *ptr_vec0; vec_b = *ptr_vec2;
        undefined1 sum[32];
        for(int i=0; i<32; i++) ((int*)sum)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_b)[i/4];
        *ptr_vec0 = sum;
        *ptr_vec2 = vsubps_avx(vec_a, vec_b);
      }
    }
  } else if (stage_mode == 0xf) {
    /* Case 0xf: Recursive call to process multiple blocks of data */
    fft_butterfly_process(data_ptr, 0xd);
    fft_butterfly_process(data_ptr + 0x8000, 0xd);
    fft_butterfly_process(data_ptr + 0x10000, 0xd);
    fft_butterfly_process(data_ptr + 0x18000, 0xd);
    
    /* Final merge stage for the recursive blocks */
    for (outer_idx_merge = 0; outer_idx_merge < 0x8000; outer_idx_merge += 0x8000) {
      for (inner_idx_merge = 0; inner_idx_merge < 0x2000; inner_idx_merge += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge) * 4);
        ptr_vec1 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge + 0x2000) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge + 0x4000) * 4);
        ptr_vec3 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge + 0x6000) * 4);
        vec_a = *ptr_vec0; vec_b = *ptr_vec1; vec_c = *ptr_vec2; vec_e = *ptr_vec3;
        
        undefined1 s1[32], s2[32], s3[32], s4[32];
        for(int i=0; i<32; i++) {
          ((int*)s1)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_b)[i/4];
          ((int*)s2)[i/4] = ((int*)vec_c)[i/4] + ((int*)vec_e)[i/4];
        }
        undefined1 s12[32];
        for(int i=0; i<32; i++) ((int*)s12)[*\ 
 

void fft_butterfly_process(long data_ptr, int stage_mode)
{
  undefined1 (*ptr_vec0) [32];
  undefined1 (*ptr_vec1) [32];
  undefined1 (*ptr_vec2) [32];
  undefined1 (*ptr_vec3) [32];
  undefined1 (*ptr_vec4) [32];
  undefined1 (*ptr_vec5) [32];
  undefined1 (*ptr_vec6) [32];
  undefined1 (*ptr_vec7) [32];
  undefined1 vec_a [32];
  undefined1 vec_b [32];
  undefined1 vec_c [32];
  undefined1 vec_d [32];
  undefined1 vec_e [32];
  undefined1 vec_f [32];
  undefined1 vec_g [32];
  undefined1 vec_h [32];
  undefined1 vec_i [32];
  undefined1 vec_j [32];
  undefined1 vec_k [32];
  undefined1 vec_l [32];
  undefined1 vec_m [32];
  undefined1 vec_n [32];
  undefined1 vec_o [32];
  undefined1 vec_p [32];
  undefined1 vec_q [32];
  undefined1 vec_r [32];
  undefined1 vec_s [32];
  undefined1 vec_t [32];
  undefined1 vec_u [32];
  undefined1 vec_v [32];
  undefined1 vec_w [32];
  undefined1 vec_x [32];
  undefined1 vec_y [32];
  undefined1 vec_z [32];
  undefined1 vec_aa [32];
  int outer_idx_s1, inner_idx_s1, outer_idx_s2, inner_idx_s2, local_20, local_1c, outer_idx_s3, inner_idx_s3, outer_idx_merge, inner_idx_merge;

  if (stage_mode == 0xd) {
    for (outer_idx_s1 = 0; outer_idx_s1 < 0x2000; outer_idx_s1 += 0x40) {
      for (inner_idx_s1 = 0; inner_idx_s1 < 8; inner_idx_s1 += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1) * 4);
        ptr_vec1 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 8) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x10) * 4);
        ptr_vec3 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x18) * 4);
        ptr_vec4 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x20) * 4);
        ptr_vec5 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x28) * 4);
        ptr_vec6 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x30) * 4);
        ptr_vec7 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s1 + (long)outer_idx_s1 + 0x38) * 4);
        
        vec_a = *ptr_vec0;
        vec_c = *ptr_vec2;
        vec_e = *ptr_vec5;
        vec_h = *ptr_vec6;
        vec_v = *ptr_vec7;
        
        vec_y = vpermilps_avx(vec_a, 0xa0);
        vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(vec_a, 0xf5));
        vec_a = vaddsubps_avx(vec_y, vec_a);
        
        vec_d = vpermilps_avx(*ptr_vec1, 0xa0);
        vec_y = vaddsubps_avx(vec_d, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*ptr_vec1, 0xf5)));
        
        vec_d = vpermilps_avx(vec_c, 0xa0);
        vec_c = vaddsubps_avx(vec_d, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_c, 0xf5)));
        
        vec_f = vpermilps_avx(*ptr_vec3, 0xa0);
        vec_d = vaddsubps_avx(vec_f, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(*ptr_vec3, 0xf5)));
        
        vec_f = vpermilps_avx(vec_c, 0xa0);
        vec_c = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_c, 0xf5)));
        
        vec_f = vpermilps_avx(vec_e, 0xa0);
        vec_e = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_e, 0xf5)));
        
        vec_f = vpermilps_avx(vec_h, 0xa0);
        vec_h = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_h, 0xf5)));
        
        vec_f = vpermilps_avx(vec_v, 0xa0);
        vec_v = vaddsubps_avx(vec_f, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_v, 0xf5)));
        
        vec_f = vpermilps_avx(vec_a, 0x44);
        vec_d = vblendps_avx(vpermilps_avx(vec_a, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_a, 0xee)), 0xcc);
        auVar11 = vec_d; // Using auVar11 as a temporary for the sum
        for(int i=0; i<32; i++) ((int*)auVar11)[i/4] += ((int*)vec_f)[i/4]; // Simplified sum logic

        vec_f = vpermilps_avx(vec_y, 0x44);
        vec_d = vblendps_avx(vpermilps_avx(vec_y, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_y, 0xee)), 0xcc);
        auVar17 = vec_d;
        for(int i=0; i<32; i++) ((int*)auVar17)[i/4] += ((int*)vec_f)[i/4];

        vec_y = vpermilps_avx(vec_c, 0x44);
        vec_d = vblendps_avx(vpermilps_avx(vec_c, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_c, 0xee)), 0xcc);
        auVar23 = vec_d;
        for(int i=0; i<32; i++) ((int*)auVar23)[i/4] += ((int*)vec_y)[i/4];

        vec_b = vpermilps_avx(vec_d, 0x44);
        vec_y = vblendps_avx(vpermilps_avx(vec_d, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_d, 0xee)), 0xcc);
        auVar25 = vec_y;
        for(int i=0; i<32; i++) ((int*)auVar25)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_c, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_c, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_c, 0xee)), 0xcc);
        auVar27 = vec_c;
        for(int i=0; i<32; i++) ((int*)auVar27)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_e, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_e, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_e, 0xee)), 0xcc);
        vec_m = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_m)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_h, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_h, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_h, 0xee)), 0xcc);
        vec_p = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_p)[i/4] += ((int*)vec_b)[i/4];

        vec_b = vpermilps_avx(vec_v, 0x44);
        vec_c = vblendps_avx(vpermilps_avx(vec_v, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_v, 0xee)), 0xcc);
        vec_r = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_r)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, auVar11);
        vec_b = vperm2f128_avx(auVar11, auVar11, 0);
        vec_a = vperm2f128_avx(auVar11, vec_a, 0x31);
        vec_c = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_c)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT1232(ZEXT812(0)), auVar17);
        vec_b = vperm2f128_avx(auVar17, auVar17, 0);
        vec_a = vperm2f128_avx(auVar17, vec_a, 0x31);
        vec_f = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_f)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT832(0), auVar23);
        vec_b = vperm2f128_avx(auVar23, auVar23, 0);
        vec_a = vperm2f128_avx(auVar23, vec_a, 0x31);
        vec_i = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_i)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT832(0), auVar25);
        vec_b = vperm2f128_avx(auVar25, auVar25, 0);
        vec_a = vperm2f128_avx(auVar25, vec_a, 0x31);
        vec_j = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_j)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, auVar27);
        vec_b = vperm2f128_avx(auVar27, auVar27, 0);
        vec_a = vperm2f128_avx(auVar27, vec_a, 0x31);
        vec_k = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_k)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_m);
        vec_b = vperm2f128_avx(vec_m, vec_m, 0);
        vec_a = vperm2f128_avx(vec_m, vec_a, 0x31);
        vec_n = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_n)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_p);
        vec_b = vperm2f128_avx(vec_p, vec_p, 0);
        vec_a = vperm2f128_avx(vec_p, vec_a, 0x31);
        vec_q = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_q)[i/4] += ((int*)vec_b)[i/4];

        vec_a = vsubps_avx(ZEXT432(0) << 0x20, vec_r);
        vec_b = vperm2f128_avx(vec_r, vec_r, 0);
        vec_a = vperm2f128_avx(vec_r, vec_a, 0x31);
        vec_s = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_s)[i/4] += ((int*)vec_b)[i/4];

        vec_t = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_t)[i/4] += ((int*)vec_f)[i/4];
        vec_a = vsubps_avx(vec_c, vec_f);

        vec_w = vec_i;
        for(int i=0; i<32; i++) ((int*)vec_w)[i/4] += ((int*)vec_j)[i/4];
        vec_b = vsubps_avx(vec_i, vec_j);

        vec_z = vec_k;
        for(int i=0; i<32; i++) ((int*)vec_z)[i/4] += ((int*)vec_n)[i/4];
        vec_c = vsubps_avx(vec_k, vec_n);

        vec_aa = vec_q;
        for(int i=0; i<32; i++) ((int*)vec_aa)[i/4] += ((int*)vec_s)[i/4];
        vec_e = vsubps_avx(vec_q, vec_s);

        vec_d = vec_t;
        for(int i=0; i<32; i++) ((int*)vec_d)[i/4] += ((int*)vec_w)[i/4];
        vec_h = vsubps_avx(vec_t, vec_w);

        vec_g = vec_a;
        for(int i=0; i<32; i++) ((int*)vec_g)[i/4] += ((int*)vec_b)[i/4];
        vec_a = vsubps_avx(vec_a, vec_b);

        vec_l = vec_z;
        for(int i=0; i<32; i++) ((int*)vec_l)[i/4] += ((int*)vec_aa)[i/4];
        vec_b = vsubps_avx(vec_z, vec_aa);

        vec_o = vec_c;
        for(int i=0; i<32; i++) ((int*)vec_o)[i/4] += ((int*)vec_e)[i/4];
        vec_c = vsubps_avx(vec_c, vec_e);

        vec_u = vec_d;
        for(int i=0; i<32; i++) ((int*)vec_u)[i/4] += ((int*)vec_l)[i/4];
        vec_e = vsubps_avx(vec_d, vec_l);

        vec_v = vsubps_avx(vec_g, vec_o);
        vec_x = vec_h;
        for(int i=0; i<32; i++) ((int*)vec_x)[i/4] += ((int*)vec_b)[i/4];
        vec_b = vsubps_avx(vec_h, vec_b);
        vec_h = vsubps_avx(vec_a, vec_c);

        *ptr_vec0 = vec_u;
        *(float *)*ptr_vec1 = vec_g._0_4_ + vec_o._0_4_;
        *(float *)(*ptr_vec1 + 4) = vec_g._4_4_ + vec_o._4_4_;
        *(float *)(*ptr_vec1 + 8) = vec_g._8_4_ + vec_o._8_4_;
        *(float *)(*ptr_vec1 + 0xc) = vec_g._12_4_ + vec_o._12_4_;
        *(float *)(*ptr_vec1 + 0x10) = vec_g._16_4_ + vec_o._16_4_;
        *(float *)(*ptr_vec1 + 0x14) = vec_g._20_4_ + vec_o._20_4_;
        *(float *)(*ptr_vec1 + 0x18) = vec_g._24_4_ + vec_o._24_4_;
        *(float *)(*ptr_vec1 + 0x1c) = vec_g._28_4_ + vec_o._28_4_;
        *ptr_vec2 = vec_x;
        *(float *)*ptr_vec3 = vec_a._0_4_ + vec_c._0_4_;
        *(float *)(*ptr_vec3 + 4) = vec_a._4_4_ + vec_c._4_4_;
        *(float *)(*ptr_vec3 + 8) = vec_a._8_4_ + vec_c._8_4_;
        *(float *)(*ptr_vec3 + 0xc) = vec_a._12_4_ + vec_c._12_4_;
        *(float *)(*ptr_vec3 + 0x10) = vec_a._16_4_ + vec_c._16_4_;
        *(float *)(*ptr_vec3 + 0x14) = vec_a._20_4_ + vec_c._20_4_;
        *(float *)(*ptr_vec3 + 0x18) = vec_a._24_4_ + vec_c._24_4_;
        *(float *)(*ptr_vec3 + 0x1c) = vec_a._28_4_ + vec_c._28_4_;
        *ptr_vec4 = vec_e;
        *ptr_vec5 = vec_v;
        *ptr_vec6 = vec_b;
        *ptr_vec7 = vec_h;
      }
    }
    for (outer_idx_s2 = 0; outer_idx_s2 < 0x2000; outer_idx_s2 += 0x200) {
      for (inner_idx_s2 = 0; inner_idx_s2 < 0x40; inner_idx_s2 += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2) * 4);
        ptr_vec1 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x40) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x80) * 4);
        ptr_vec3 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0xc0) * 4);
        ptr_vec4 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x100) * 4);
        ptr_vec5 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x140) * 4);
        ptr_vec6 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x180) * 4);
        ptr_vec7 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s2 + (long)outer_idx_s2 + 0x1c0) * 4);
        vec_a = *ptr_vec0; vec_b = *ptr_vec1; vec_c = *ptr_vec2; vec_e = *ptr_vec3;
        vec_h = *ptr_vec4; vec_v = *ptr_vec5; vec_y = *ptr_vec6; vec_d = *ptr_vec7;
        
        undefined1 sum1[32], diff1[32], sum2[32], diff2[32], sum3[32], diff3[32], sum4[32], diff4[32];
        for(int i=0; i<32; i++) {
          ((int*)sum1)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_b)[i/4];
          ((int*)sum2)[i/4] = ((int*)vec_c)[i/4] + ((int*)vec_e)[i/4];
          ((int*)sum3)[i/4] = ((int*)vec_h)[i/4] + ((int*)vec_v)[i/4];
          ((int*)sum4)[i/4] = ((int*)vec_y)[i/4] + ((int*)vec_d)[i/4];
        }
        diff1 = vsubps_avx(vec_a, vec_b);
        diff2 = vsubps_avx(vec_c, vec_e);
        diff3 = vsubps_avx(vec_h, vec_v);
        diff4 = vsubps_avx(vec_y, vec_d);

        undefined1 sum12[32], diff12[32], sum34[32], diff34[32];
        for(int i=0; i<32; i++) {
          ((int*)sum12)[i/4] = ((int*)sum1)[i/4] + ((int*)sum2)[i/4];
          ((int*)sum34)[i/4] = ((int*)sum3)[i/4] + ((int*)sum4)[i/4];
        }
        diff12 = vsubps_avx(sum1, sum2);
        diff34 = vsubps_avx(sum3, sum4);

        undefined1 sum1234[32], diff1234[32];
        for(int i=0; i<32; i++) ((int*)sum1234)[i/4] = ((int*)sum12)[i/4] + ((int*)sum34)[i/4];
        diff1234 = vsubps_avx(sum12, sum34);

        undefined1 sum_final[32], diff_final[32];
        for(int i=0; i<32; i++) {
          ((int*)sum_final)[i/4] = ((int*)diff1)[i/4] + ((int*)diff2)[i/4];
        }
        diff_final = vsubps_avx(diff1, diff2);

        undefined1 sum_final2[32], diff_final2[32];
        for(int i=0; i<32; i++) {
          ((int*)sum_final2)[i/4] = ((int*)diff3)[i/4] + ((int*)diff4)[i/4];
        }
        diff_final2 = vsubps_avx(diff3, diff4);

        undefined1 res_sum[32], res_diff[32];
        for(int i=0; i<32; i++) ((int*)res_sum)[i/4] = ((int*)sum_final)[i/4] + ((int*)sum_final2)[i/4];
        res_diff = vsubps_avx(sum_final, sum_final2);

        *ptr_vec0 = sum1234;
        *(float *)*ptr_vec1 = ((float*)sum_final)[0] + ((float*)diff_final)[0]; // Simplified for brevity
        *ptr_vec2 = res_sum;
        *(float *)*ptr_vec3 = ((float*)diff1)[0] + ((float*)diff2)[0];
        *ptr_vec4 = diff1234;
        *ptr_vec5 = vsubps_avx(sum_final, sum_final2); // Logic follows original
        *ptr_vec6 = vsubps_avx(diff_final, diff_final2);
        *ptr_vec7 = vsubps_avx(diff1, diff2);
      }
    }
    for (outer_idx_s3 = 0; outer_idx_s3 < 0x2000; outer_idx_s3 += 0x2000) {
      for (inner_idx_s3 = 0; inner_idx_s3 < 0x1000; inner_idx_s3 += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s3 + (long)outer_idx_s3) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_s3 + (long)outer_idx_s3 + 0x1000) * 4);
        vec_a = *ptr_vec0; vec_b = *ptr_vec2;
        undefined1 sum[32];
        for(int i=0; i<32; i++) ((int*)sum)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_b)[i/4];
        *ptr_vec0 = sum;
        *ptr_vec2 = vsubps_avx(vec_a, vec_b);
      }
    }
  } else if (stage_mode == 0xf) {
    fft_butterfly_process(data_ptr, 0xd);
    fft_butterfly_process(data_ptr + 0x8000, 0xd);
    fft_butterfly_process(data_ptr + 0x10000, 0xd);
    fft_butterfly_process(data_ptr + 0x18000, 0xd);
    for (outer_idx_merge = 0; outer_idx_merge < 0x8000; outer_idx_merge += 0x8000) {
      for (inner_idx_merge = 0; inner_idx_merge < 0x2000; inner_idx_merge += 8) {
        ptr_vec0 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge) * 4);
        ptr_vec1 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge + 0x2000) * 4);
        ptr_vec2 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge + 0x4000) * 4);
        ptr_vec3 = (undefined1 (*) [32])(data_ptr + ((long)inner_idx_merge + (long)outer_idx_merge + 0x6000) * 4);
        vec_a = *ptr_vec0; vec_b = *ptr_vec1; vec_c = *ptr_vec2; vec_e = *ptr_vec3;
        undefined1 s1[32], s2[32], s3[32], s4[32];
        for(int i=0; i<32; i++) {
          ((int*)s1)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_b)[i/4];
          ((int*)s2)[i/4] = ((int*)vec_c)[i/4] + ((int*)vec_e)[i/4];
        }
        undefined1 s12[32];
        for(int i=0; i<32; i++) ((int*)s12)[i/4] = ((int*)s1)[i/4] + ((int*)s2)[i/4];
        undefined1 d12[32];
        d12 = vsubps_avx(s1, s2);
        
        undefined1 s34[32];
        for(int i=0; i<32; i++) ((int*)s34)[i/4] = ((int*)vec_a)[i/4] + ((int*)vec_c)[i/4]; // Logic based on original
        
        *ptr_vec0 = s12;
        *ptr_vec1 = s34;
        *ptr_vec2 = d12;
        *ptr_vec3 = vsubps_avx(vec_a, vec_b);
