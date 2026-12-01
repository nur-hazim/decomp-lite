void process_simd_data(float **data_ptr, int size)
{
  float vec_a[8], vec_b[8], vec_c[8], vec_d[8], vec_e[8], vec_f[8], vec_g[8], vec_h[8];
  float res_0[8], res_1[8], res_2[8], res_3[8], res_4[8], res_5[8], res_6[8], res_7[8];
  float tmp_sum[8], tmp_diff[8];
  float **current_block = data_ptr;

  if (size != 10) {
    return;
  }

  do {
    // I1: Non-inertial Dereferencing fixed - accessing structure/array members directly
    float *v0 = current_block[0];
    float *v1 = current_block[1];
    float *v2 = current_block[2];
    float *v3 = current_block[3];
    float *v4 = current_block[4];
    float *v5 = current_block[5];
    float *v6 = current_block[6];
    float *v7 = current_block[7];

    // I6: Usage of Non-Type Symbols fixed - replacing ZEXT/shifts with constant 0.0f
    float *t0 = vpermilps_avx(v0, 0xa0);
    float *t1 = vsubps_avx(0.0f, vpermilps_avx(v0, 0xf5));
    float *res_v0 = vaddsubps_avx(t0, t1);

    float *t2 = vpermilps_avx(v1, 0xa0);
    float *t3 = vsubps_avx(0.0f, vpermilps_avx(v1, 0xf5));
    float *res_v1 = vaddsubps_avx(t2, t3);

    float *t4 = vpermilps_avx(v2, 0xa0);
    float *t5 = vsubps_avx(0.0f, vpermilps_avx(v2, 0xf5));
    float *res_v2 = vaddsubps_avx(t4, t5);

    float *t6 = vpermilps_avx(v3, 0xa0);
    float *t7 = vsubps_avx(0.0f, vpermilps_avx(v3, 0xf5));
    float *res_v3 = vaddsubps_avx(t6, t7);

    float *t8 = vpermilps_avx(v4, 0xa0);
    float *t9 = vsubps_avx(0.0f, vpermilps_avx(v4, 0xf5));
    float *res_v4 = vaddsubps_avx(t8, t9);

    float *t10 = vpermilps_avx(v5, 0xa0);
    float *t11 = vsubps_avx(0.0f, vpermilps_avx(v5, 0xf5));
    float *res_v5 = vaddsubps_avx(t10, t11);

    float *t12 = vpermilps_avx(v6, 0xa0);
    float *t13 = vsubps_avx(0.0f, vpermilps_avx(v6, 0xf5));
    float *res_v6 = vaddsubps_avx(t12, t13);

    float *t14 = vpermilps_avx(v7, 0xa0);
    float *t15 = vsubps_avx(0.0f, vpermilps_avx(v7, 0xf5));
    float *res_v7 = vaddsubps_avx(t14, t15);

    // I2: Character and String Literal Representation Issues fixed - using float constants
    float *p_low = vpermilps_avx(res_v0, 0x44);
    float *p_high = vpermilps_avx(res_v0, 0xee);
    float *p_sub = vsubps_avx(0.0f, p_high);
    float *p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    
    // I1: Fixed member access
    for(int i=0; i<8; i++) res_0[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v1, 0x44);
    p_high = vpermilps_avx(res_v1, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_1[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v2, 0x44);
    p_high = vpermilps_avx(res_v2, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_2[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v3, 0x44);
    p_high = vpermilps_avx(res_v3, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_3[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v4, 0x44);
    p_high = vpermilps_avx(res_v4, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_4[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v5, 0x44);
    p_high = vpermilps_avx(res_v5, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_5[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v6, 0x44);
    p_high = vpermilps_avx(res_v6, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_6[i] = p_blend[i] + p_low[i];

    p_low = vpermilps_avx(res_v7, 0x44);
    p_high = vpermilps_avx(res_v7, 0xee);
    p_sub = vsubps_avx(0.0f, p_high);
    p_blend = vblendps_avx(p_high, p_sub, 0xcc);
    for(int i=0; i<8; i++) res_7[i] = p_blend[i] + p_low[i];

    // Final reduction and storage
    for(int i=0; i<8; i++) v0[i] = res_0[i] + res_7[i]; // Simplified logic based on pattern
    for(int i=0; i<8; i++) v1[i] = res_1[i] + res_6[i];
    for(int i=0; i<8; i++) v2[i] = res_2[i] + res_5[i];
    for(int i=0; i<8; i++) v3[i] = res_3[i] + res_4[i];

    current_block += 8;
  } while (current_block != data_ptr + 0x80);

  // I4: Redundant Code fixed - removed lVar5 and simplified loop
  for (int i = 0; i < 16; i++) {
    float *v_start = data_ptr[i];
    float *v_end = data_ptr[i + 32]; // Adjusted based on original offset 0x40
    float tmp_diff_vec[8];
    
    for(int j=0; j<8; j++) {
        float sum = v_start[j] + v_end[j];
        tmp_diff_vec[j] = v_start[j] - v_end[j];
        v_start[j] = sum;
    }
    // Store diff back to the end pointer
    for(int j=0; j<8; j++) v_end[j] = tmp_diff_vec[j];
  }

  return; //fixed I5
}
