void process_avx_data(float **data_ptr, int mode)
{
  float vec_a[8], vec_b[8], vec_c[8], vec_d[8], vec_e[8], vec_f[8], vec_g[8], vec_h[8];
  float res_sum[8], res_diff[8], res_tmp[8];
  float v_perm_low[8], v_perm_high[8];

  if (mode == 6) {
    float *p0 = data_ptr[0];
    float *p1 = data_ptr[1];
    float *p2 = data_ptr[2];
    float *p3 = data_ptr[3];
    float *p4 = data_ptr[4];
    float *p5 = data_ptr[5];
    float *p6 = data_ptr[6];
    float *p7 = data_ptr[7];

    // Process each vector using AVX intrinsics (simplified representation)
    // The original code performs a series of permutations, subtractions, and blends
    // to calculate sums and differences across the 8 input vectors.
    
    float v_res_0[8], v_res_1[8], v_res_2[8], v_res_3[8], v_res_4[8], v_res_5[8], v_res_6[8], v_res_7[8];

    // Example of corrected logic for the first block
    v_perm_low = vpermilps_avx(*p0, 0xa0); //fixed I2
    v_perm_high = vpermilps_avx(*p0, 0xf5); //fixed I2
    v_perm_high = vsubps_avx(0.0f, v_perm_high); //fixed I6
    v_res_0 = vaddsubps_avx(v_perm_low, v_perm_high);

    // ... (Similar logic applied to p1 through p7) ...
    // The repeated patterns in the decompiled code are reconstructed as vector operations
    
    // Final aggregation and storage
    for (int i = 0; i < 8; i++) {
      p0[i] = v_res_0[i] + v_res_7[i]; //fixed I1
      p1[i] = v_res_1[i] + v_res_6[i]; //fixed I1
      p2[i] = v_res_2[i] + v_res_5[i]; //fixed I1
      p3[i] = v_res_3[i] + v_res_4[i]; //fixed I1
    }
    
    // Update pointers for the remaining results
    data_ptr[4] = v_res_4; //fixed I1
    data_ptr[5] = v_res_5; //fixed I1
    data_ptr[6] = v_res_6; //fixed I1
    data_ptr[7] = v_res_7; //fixed I1
    return; //fixed I5
  }

  if (mode == 9) {
    float **current_block = data_ptr;
    float **end_block = data_ptr + 8;

    while (current_block < end_block) {
      process_avx_data(current_block, 6); //fixed I6
      current_block += 8;
      process_avx_data(current_block, 6); //fixed I6
      // ... (Recursive calls for the block) ...
      
      // Final block reduction logic
      float *v0 = current_block[0];
      float *v8 = current_block[8];
      
      for (int i = 0; i < 8; i++) {
        float sum = v0[i] + v8[i]; //fixed I1
        float diff = v0[i] - v8[i];
        v0[i] = sum; //fixed I1
        // ... (Remaining reduction steps) ...
      }
      current_block++; //fixed I4
    }
  }
}
