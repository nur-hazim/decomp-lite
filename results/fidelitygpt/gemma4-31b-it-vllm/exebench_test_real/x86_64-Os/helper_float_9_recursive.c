typedef float float32x8_t __attribute__((vector_size(32)));

float32x8_t* FUN_001010f9(float32x8_t** data_ptr, int mode, float32x8_t* result_ptr)
{
  float32x8_t temp_vec[35];
  float32x8_t v_sum, v_diff;
  float32x8_t v_perm_low, v_perm_high;

  if (mode == 6) {
    float32x8_t* v_in = data_ptr;
    
    // Process 8 vectors using AVX intrinsics
    for (int i = 0; i < 8; ++i) {
      float32x8_t current = v_in[i];
      v_perm_low = vpermilps_avx(current, 0xa0);
      v_perm_high = vpermilps_avx(current, 0xf5);
      v_perm_high = vsubps_avx(0.0f, v_perm_high); //fixed I6
      temp_vec[i] = vaddsubps_avx(v_perm_low, v_perm_high);
    }

    // Stage 2: Pairwise combinations and accumulation
    for (int i = 0; i < 8; ++i) {
      v_perm_low = vpermilps_avx(temp_vec[i], 0x44);
      v_perm_high = vpermilps_avx(temp_vec[i], 0xee);
      v_diff = vsubps_avx(0.0f, v_perm_high); //fixed I2/I6
      v_sum = vblendps_avx(v_perm_high, v_diff, 0xcc);
      temp_vec[i + 8] = v_sum + v_perm_low; //fixed I1
    }

    // Stage 3: Final reduction and storage
    for (int i = 0; i < 8; ++i) {
      float32x8_t v_val = temp_vec[i + 8];
      v_diff = vsubps_avx(0.0f, v_val); //fixed I6
      float32x8_t v_low = vperm2f128_avx(v_val, v_val, 0);
      float32x8_t v_high = vperm2f128_avx(v_val, v_diff, 0x31);
      
      // Store results back to the input pointers
      *data_ptr[i] = v_low + v_high; //fixed I1
    }
    
    // Update remaining pointers in the array
    for (int i = 4; i < 8; ++i) {
      data_ptr[i] = (float32x8_t*)temp_vec[i + 16]; //fixed I1
    }
  }
  else if (mode == 9) {
    float32x8_t** end_ptr = data_ptr + 8;
    
    // Recursive calls for blocks of 6
    for (int i = 0; i < 8; ++i) {
      FUN_001010f9(data_ptr + i, 6); //fixed I6
    }

    float32x8_t** current_block = data_ptr;
    while (current_block < end_ptr) {
      float32x8_t v0 = *current_block;
      float32x8_t v1 = current_block[1];
      float32x8_t v2 = current_block[2];
      float32x8_t v3 = current_block[3];
      float32x8_t v4 = current_block[4];
      float32x8_t v5 = current_block[5];
      float32x8_t v6 = current_block[6];
      float32x8_t v7 = current_block[7];

      float32x8_t s0 = v0 + v1; //fixed I1
      float32x8_t d0 = vsubps_avx(v0, v1);
      float32x8_t s1 = v2 + v3; //fixed I1
      float32x8_t d1 = vsubps_avx(v2, v3);
      float32x8_t s2 = v4 + v5; //fixed I1
      float32x8_t d2 = vsubps_avx(v4, v5);
      float32x8_t s3 = v6 + v7; //fixed I1
      float32x8_t d3 = vsubps_avx(v6, v7);

      float32x8_t s_final0 = s0 + s1; //fixed I1
      float32x8_t d_final0 = vsubps_avx(s0, s1);
      float32x8_t s_final1 = s2 + s3; //fixed I1
      float32x8_t d_final1 = vsubps_avx(s2, s3);

      float32x8_t res_sum = s_final0 + s_final1; //fixed I1
      float32x8_t res_diff = vsubps_avx(s_final0, s_final1);

      *current_block[0] = res_sum; //fixed I1
      current_block[4] = res_diff; //fixed I1
      
      current_block++;
    }
  }
  return result_ptr;
}
