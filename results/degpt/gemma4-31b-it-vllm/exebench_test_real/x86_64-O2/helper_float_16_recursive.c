\*
void fwht_avx(undefined1 (*data) [32], int transform_size)
{
  undefined1 vec0 [32], vec1 [32], vec2 [32], tmp_vec [32], vec3 [32], vec4 [32], vec5 [32], vec6 [32], vec7 [32];
  undefined1 (*ptr_current) [32], (*ptr_stride) [32];
  bool loop_flag;

  // Fast Walsh-Hadamard Transform (FWHT) implementation
  if (transform_size == 0xd) {
    ptr_current = data;
    do {
      // Load 8 AVX registers (256-bit each)
      vec0 = ptr_current[1];
      vec1 = ptr_current[2];
      vec2 = ptr_current[3];
      vec3 = ptr_current[4];
      vec4 = ptr_current[5];
      vec7 = ptr_current[6];
      vec6 = ptr_current[7];

      // Stage 1: Vectorized butterfly operations using AVX intrinsics
      tmp_vec = vpermilps_avx(*ptr_current, 0xa0);
      vec5 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*ptr_current, 0xf5));
      vec5 = vaddsubps_avx(tmp_vec, vec5);

      tmp_vec = vpermilps_avx(vec0, 0xa0);
      vec0 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec0, 0xf5)));

      tmp_vec = vpermilps_avx(vec1, 0xa0);
      vec1 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec1, 0xf5)));

      tmp_vec = vpermilps_avx(vec2, 0xa0);
      vec2 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec2, 0xf5)));

      tmp_vec = vpermilps_avx(vec3, 0xa0);
      vec3 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec3, 0xf5)));

      tmp_vec = vpermilps_avx(vec4, 0xa0);
      vec4 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec4, 0xf5)));

      tmp_vec = vpermilps_avx(vec7, 0xa0);
      vec7 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec7, 0xf5)));

      tmp_vec = vpermilps_avx(vec6, 0xa0);
      vec6 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec6, 0xf5)));

      // Stage 2: Permute and combine elements (Butterfly sums)
      undefined1 sum0 [32], sum1 [32], sum2 [32], sum3 [32], sum4 [32], sum5 [32], sum6 [32];
      
      tmp_vec = vpermilps_avx(vec5, 0x44);
      vec5 = vblendps_avx(vpermilps_avx(vec5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec5, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum0)[i] = ((float*)vec5)[i] + ((float*)tmp_vec)[i];

      vec5 = vpermilps_avx(vec0, 0x44);
      tmp_vec = vpermilps_avx(vec0, 0xee);
      vec0 = vblendps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, tmp_vec), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum1)[i] = ((float*)vec0)[i] + ((float*)vec5)[i];

      vec5 = vpermilps_avx(vec1, 0x44);
      vec1 = vpermilps_avx(vec1, 0xee);
      vec0 = vblendps_avx(vec1, vsubps_avx(ZEXT432(0) << 0x20, vec1), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum2)[i] = ((float*)vec0)[i] + ((float*)vec5)[i];

      vec1 = vpermilps_avx(vec2, 0x44);
      vec2 = vpermilps_avx(vec2, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      vec5 = vec0; 
      for(int i=0; i<8; i++) ((float*)vec5)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec3, 0x44);
      vec2 = vpermilps_avx(vec3, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum3)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec4, 0x44);
      vec2 = vpermilps_avx(vec4, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum4)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec7, 0x44);
      vec2 = vpermilps_avx(vec7, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum5)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec6, 0x44);
      vec2 = vpermilps_avx(vec6, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum6)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      // Stage 3: Cross-lane permutations and summation
      undefined1 res_sum0 [32], res_sum1 [32], res_sum2 [32], res_sum3 [32], res_sum4 [32], res_sum5 [32], res_sum6 [32], res_sum7 [32];
      
      vec1 = vperm2f128_avx(sum0, sum0, 0);
      vec0 = vperm2f128_avx(sum0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, sum0), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum1, sum1, 0);
      vec0 = vperm2f128_avx(sum1, vsubps_avx(ZEXT1232(ZEXT812(0)), sum1), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum2, sum2, 0);
      vec0 = vperm2f128_avx(sum2, vsubps_avx(ZEXT832(0), sum2), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum2)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(vec5, vec5, 0); 
      vec0 = vperm2f128_avx(vec5, vsubps_avx(ZEXT832(0), vec5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum3)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum3, sum3, 0);
      vec0 = vperm2f128_avx(sum3, vsubps_avx(ZEXT432(0) << 0x20, sum3), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum4)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum4, sum4, 0);
      vec0 = vperm2f128_avx(sum4, vsubps_avx(ZEXT432(0) << 0x20, sum4), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum5)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum5, sum5, 0);
      vec0 = vperm2f128_avx(sum5, vsubps_avx(ZEXT432(0) << 0x20, sum5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum6)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum6, sum6, 0);
      vec0 = vperm2f128_avx(sum6, vsubps_avx(ZEXT432(0) << 0x20, sum6), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum7)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      // Stage 4: Final reduction and result storage
      undefined1 final_sum0 [32], final_sum1 [32], final_sum2 [32], final_sum3 [32], out0 [32], out1 [32], out2 [32], out3 [32];
      for(int i=0; i<8; i++) ((float*)final_sum0)[i] = ((float*)res_sum0)[i] + ((float*)res_sum1)[i];
      vec2 = vsubps_avx(res_sum0, res_sum1);

      for(int i=0; i<8; i++) ((float*)final_sum1)[i] = ((float*)res_sum2)[i] + ((float*)res_sum3)[i];
      vec1 = vsubps_avx(res_sum2, res_sum3);

      for(int i=0; i<8; i++) ((float*)final_sum2)[i] = ((float*)res_sum4)[i] + ((float*)res_sum5)[i];
      vec4 = vsubps_avx(res_sum4, res_sum5); 

      for(int i=0; i<8; i++) ((float*)final_sum3)[i] = ((float*)res_sum6)[i] + ((float*)res_sum7)[i];
      vec3 = vsubps_avx(res_sum6, res_sum7); 

      for(int i=0; i<8; i++) ((float*)out0)[i] = ((float*)final_sum0)[i] + ((float*)final_sum1)[i];
      vec4 = vsubps_avx(final_sum0, final_sum1);

      vec0 = vsubps_avx(vec2, vec1); 
      for(int i=0; i<8; i++) ((float*)out1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i]; 

      for(int i=0; i<8; i++) ((float*)out2)[i] = ((float*)final_sum2)[i] + ((float*)final_sum3)[i];
      vec1 = vsubps_avx(final_sum2, final_sum3);

      for(int i=0; i<8; i++) ((float*)out3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
      vec2 = vsubps_avx(vec2, vec3);

      vec3 = vsubps_avx(out0, out2);
      vec7 = vsubps_avx(out1, out3);
      vec6 = vsubps_avx(vec4, vec1);
      vec5 = vsubps_avx(vec0, vec2);

      // Write results back to memory
      for(int i=0; i<8; i++) ((float*)*ptr_current)[i] = ((float*)out0)[i] + ((float*)out2)[i];
      for(int i=0; i<8; i++) ((float*)ptr_current[1])[i] = ((float*)out1)[i] + ((float*)out3)[i];
      for(int i=0; i<8; i++) ((float*)ptr_current[2])[i] = ((float*)vec4)[i] + ((float*)vec1)[i];
      for(int i=0; i<8; i++) ((float*)ptr_current[3])[i] = ((float*)vec0)[i] + ((float*)vec2)[i];
      ptr_current[4] = vec3; ptr_current[5] = vec7; ptr_current[6] = vec6; ptr_current[7] = vec5;
      ptr_current = ptr_current + 8;
    } while (data + 0x400 != ptr_current);

    // Recursive-style butterfly passes for larger strides
    ptr_current = data + 8;
    do {
      ptr_stride = ptr_current - 8;
      do {
        vec0 = *ptr_stride; vec1 = ptr_stride[8]; vec2 = ptr_stride[0x10]; vec3 = ptr_stride[0x18];
        vec4 = ptr_stride[0x20]; vec7 = ptr_stride[0x28]; vec6 = ptr_stride[0x30]; vec5 = ptr_stride[0x38];
        
        undefined1 butterfly_sum0[32], butterfly_sum1[32], butterfly_sum2[32], butterfly_sum3[32];
        for(int i=0; i<8; i++) ((float*)butterfly_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)butterfly_sum1)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec1 = vsubps_avx(vec2, vec3);
        for(int i=0; i<8; i++) ((float*)butterfly_sum2)[i] = ((float*)vec4)[i] + ((float*)vec7)[i];
        vec2 = vsubps_avx(vec4, vec7);
        for(int i=0; i<8; i++) ((float*)butterfly_sum3)[i] = ((float*)vec6)[i] + ((float*)vec5)[i];
        vec3 = vsubps_avx(vec6, vec5);

        undefined1 stage2_sum0[32], stage2_sum1[32], stage2_sum2[32], stage2_sum3[32];
        for(int i=0; i<8; i++) ((float*)stage2_sum0)[i] = ((float*)butterfly_sum0)[i] + ((float*)butterfly_sum1)[i];
        vec4 = vsubps_avx(butterfly_sum0, butterfly_sum1);
        for(int i=0; i<8; i++) ((float*)stage2_sum1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)stage2_sum2)[i] = ((float*)butterfly_sum2)[i] + ((float*)butterfly_sum3)[i];
        vec1 = vsubps_avx(butterfly_sum2, butterfly_sum3);
        for(int i=0; i<8; i++) ((float*)stage2_sum3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec2 = vsubps_avx(vec2, vec3);

        vec3 = vsubps_avx(stage2_sum0, stage2_sum2);
        vec7 = vsubps_avx(stage2_sum1, stage2_sum3);
        vec6 = vsubps_avx(vec4, vec1);
        vec5 = vsubps_avx(vec0, vec2);

        for(int i=0; i<8; i++) ((float*)*ptr_stride)[i] = ((float*)stage2_sum0)[i] + ((float*)stage2_sum2)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[8])[i] = ((float*)stage2_sum1)[i] + ((float*)stage2_sum3)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x10])[i] = ((float*)vec4)[i] + ((float*)vec1)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x18])[i] = ((float*)vec0)[i] + ((float*)vec2)[i];
        ptr_stride[0x20] = vec3; ptr_stride[0x28] = vec7; ptr_stride[0x30] = vec6; ptr_stride[0x38] = vec5;
        ptr_stride = ptr_stride + 1;
      } while (ptr_current != ptr_stride);
      ptr_current = ptr_current + 0x40;
    } while (data + 0x408 != ptr_current);

    ptr_current = data + 0x40;
    loop_flag = false;
    while(true) {
      ptr_stride = ptr_current - 0x40;
      do {
        vec0 = *ptr_stride; vec1 = ptr_stride[0x40]; vec2 = ptr_stride[0x80]; vec3 = ptr_stride[0xc0];
        vec4 = ptr_stride[0x100]; vec7 = ptr_stride[0x140]; vec6 = ptr_stride[0x180]; vec5 = ptr_stride[0x1c0];
        
        undefined1 stride_sum0[32], stride_sum1[32], stride_sum2[32], stride_sum3[32];
        for(int i=0; i<8; i++) ((float*)stride_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)stride_sum1)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec1 = vsubps_avx(vec2, vec3);
        for(int i=0; i<8; i++) ((float*)stride_sum2)[i] = ((float*)vec4)[i] + ((float*)vec7)[i];
        vec2 = vsubps_avx(vec4, vec7);
        for(int i=0; i<8; i++) ((float*)stride_sum3)[i] = ((float*)vec6)[i] + ((float*)vec5)[i];
        vec3 = vsubps_avx(vec6, vec5);

        undefined1 stride_stage2_0[32], stride_stage2_1[32], stride_stage2_2[32], stride_stage2_3[32];
        for(int i=0; i<8; i++) ((float*)stride_stage2_0)[i] = ((float*)stride_sum0)[i] + ((float*)stride_sum1)[i];
        vec4 = vsubps_avx(stride_sum0, stride_sum1);
        for(int i=0; i<8; i++) ((float*)stride_stage2_1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)stride_stage2_2)[i] = ((float*)stride_sum2)[i] + ((float*)stride_sum3)[i];
        vec1 = vsubps_avx(stride_sum2, stride_sum3);
        for(int i=0; i<8; i++) ((float*)stride_stage2_3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec2 = vsubps_avx(vec2, vec3);

        vec3 = vsubps_avx(stride_stage2_0, stride_stage2_2);
        vec7 = vsubps_avx(stride_stage2_1, stride_stage2_3);
        vec6 = vsubps_avx(vec4, vec1);
        vec5 = vsubps_avx(vec0, vec2);

        for(int i=0; i<8; i++) ((float*)*ptr_stride)[i] = ((float*)stride_stage2_0)[i] + ((float*)stride_stage2_2)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x40])[i] = ((float*)stride_stage2_1)[i] + ((float*)stride_stage2_3)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x80])[i] = ((float*)vec4)[i] + ((float*)vec1)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0xc0])[i] = ((float*)vec0)[i] + ((float*)vec2)[i];
        ptr_stride[0x100] = vec3; ptr_stride[0x140] = vec7; ptr_stride[0x180] = vec6; ptr_stride[0x1c0] = vec5;
        ptr_stride = ptr_stride + 1;
      } while (ptr_current != ptr_stride);
      ptr_current = ptr_current + 0x200;
      if (loop_flag) break;
      loop_flag = true;
    }
    ptr_current = data + 0x200;
    do {
      vec0 = *data; vec1 = data[0x200];
      vec2 = vsubps_avx(vec0, vec1);
      for(int i=0; i<8; i++) ((float*)*data)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
      data[0x200] = vec2;
      data = data + 1;
    } while (data != ptr_current);
    return;
  }
  // Recursive call for larger transform sizes
  if (transform_size == 0x10) {
    fwht_avx(data, 0xd);
    fwht_avx(data + 0x400, 0xd);
    fwht_avx(data + 0x800, 0xd);
    fwht_avx(data + 0xc00, 0xd);
    fwht_avx(data + 0x1000, 0xd);
    fwht_avx(data + 0x1400, 0xd);
    fwht_avx(data + 0x1800, 0xd);
    fwht_avx(data + 0x1c00, 0xd);
    ptr_current = data + 0x2000;
    do {
      vec0 = *data; vec1 = data[0x400]; vec2 = data[0x800]; vec3 = data[0xc00];
      vec4 = data[0x1000]; vec7 = data[0x1400]; vec6 = data[0x1800]; vec5 = data[0x1c00];
      
      undefined1 rec_sum0[32], rec_sum1[32], rec_sum2[32], rec_sum3[32];
      for(int i=0; i<8; i++) ((float*)rec_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
      vec0 = vsubps_avx(vec0, vec1);
      for(int i=0; i<8; i++) ((float*)rec_sum1)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
      vec1 = vsubps_avx(vec2, vec3);
      for(int i=0; i<8; i++) ((float*)rec_sum2)[i] = ((float*)vec4)[i] + ((float*)vec7)[i];
      vec2 = vsubps_avx(vec4, vec7);
      for(int i=0; i<8; i++) ((float*)rec_sum3)[i] = ((float*)vec6)[i] + ((float*)vec5)[i];
      vec3 = vsubps_avx(vec6, vec5);

      undefined1 rec_stage2_0[32], rec_stage2_1[32], rec_stage2_2[32], rec_stage2_3[32];
      for(int i=0; i<8; i++) ((float*)rec_stage2_0)[i] = ((float*)rec_sum0)[i] + ((float*)rec_sum1)[i];
      vec4 = vsubps_avx(rec_sum0, rec_sum1);
      for(int i=0; i<8; i++) ((float*)rec_stage2_1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
      vec0 = vsubps_avx(vec0, vec1);
      for(int i=0; i<8; i++) ((float*)rec_stage2_2)[i] = ((float*)rec_sum2)[i] + ((float*)rec_sum3)[i];
      vec1 = vsubps_avx(rec_sum2, rec_sum3);
      for(int i=0; i<8; i++) ((float*)rec_stage2_3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
      vec2 = vsubps_avx(vec2, vec3);

      vec3 = vsubps_avx(rec_stage2_0, rec_stage2_2);
      vec7 = vsubps_avx(rec_stage2_1, rec_stage2_3);
      vec6 = vsubps_avx(vec4, vec1);
      vec5 = vsubps_avx(vec0, vec2);

      for(int i=0; i<8; i++) ((float*)*data)[i] = ((float*)rec_stage2_0)[i] + ((float*)rec_stage2_2)[i];
      for(*\ 
 

void fwht_avx(undefined1 (*data) [32], int transform_size)
{
  undefined1 vec0 [32], vec1 [32], vec2 [32], tmp_vec [32], vec3 [32], vec4 [32], vec5 [32], vec6 [32], vec7 [32];
  undefined1 (*ptr_current) [32], (*ptr_stride) [32];
  bool loop_flag;

  if (transform_size == 0xd) {
    ptr_current = data;
    do {
      vec0 = ptr_current[1];
      vec1 = ptr_current[2];
      vec2 = ptr_current[3];
      vec3 = ptr_current[4];
      vec4 = ptr_current[5];
      vec7 = ptr_current[6];
      vec6 = ptr_current[7];

      tmp_vec = vpermilps_avx(*ptr_current, 0xa0);
      vec5 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*ptr_current, 0xf5));
      vec5 = vaddsubps_avx(tmp_vec, vec5);

      tmp_vec = vpermilps_avx(vec0, 0xa0);
      vec0 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec0, 0xf5)));

      tmp_vec = vpermilps_avx(vec1, 0xa0);
      vec1 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec1, 0xf5)));

      tmp_vec = vpermilps_avx(vec2, 0xa0);
      vec2 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec2, 0xf5)));

      tmp_vec = vpermilps_avx(vec3, 0xa0);
      vec3 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec3, 0xf5)));

      tmp_vec = vpermilps_avx(vec4, 0xa0);
      vec4 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec4, 0xf5)));

      tmp_vec = vpermilps_avx(vec7, 0xa0);
      vec7 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec7, 0xf5)));

      tmp_vec = vpermilps_avx(vec6, 0xa0);
      vec6 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec6, 0xf5)));

      undefined1 sum0 [32], sum1 [32], sum2 [32], sum3 [32], sum4 [32], sum5 [32], sum6 [32];
      
      tmp_vec = vpermilps_avx(vec5, 0x44);
      vec5 = vblendps_avx(vpermilps_avx(vec5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec5, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum0)[i] = ((float*)vec5)[i] + ((float*)tmp_vec)[i];

      vec5 = vpermilps_avx(vec0, 0x44);
      tmp_vec = vpermilps_avx(vec0, 0xee);
      vec0 = vblendps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, tmp_vec), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum1)[i] = ((float*)vec0)[i] + ((float*)vec5)[i];

      vec5 = vpermilps_avx(vec1, 0x44);
      vec1 = vpermilps_avx(vec1, 0xee);
      vec0 = vblendps_avx(vec1, vsubps_avx(ZEXT432(0) << 0x20, vec1), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum2)[i] = ((float*)vec0)[i] + ((float*)vec5)[i];

      vec1 = vpermilps_avx(vec2, 0x44);
      vec2 = vpermilps_avx(vec2, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      vec5 = vec0; // Reuse auVar20 for temporary sum
      for(int i=0; i<8; i++) ((float*)vec5)[i] = ((float*)vec0)[i] + ((float*)vec1)[i]; // This is actually auVar20 in original

      vec1 = vpermilps_avx(vec3, 0x44);
      vec2 = vpermilps_avx(vec3, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum3)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec4, 0x44);
      vec2 = vpermilps_avx(vec4, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum4)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec7, 0x44);
      vec2 = vpermilps_avx(vec7, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum5)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vpermilps_avx(vec6, 0x44);
      vec2 = vpermilps_avx(vec6, 0xee);
      vec0 = vblendps_avx(vec2, vsubps_avx(ZEXT432(0) << 0x20, vec2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum6)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      undefined1 res_sum0 [32], res_sum1 [32], res_sum2 [32], res_sum3 [32], res_sum4 [32], res_sum5 [32], res_sum6 [32], res_sum7 [32];
      
      vec1 = vperm2f128_avx(sum0, sum0, 0);
      vec0 = vperm2f128_avx(sum0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, sum0), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum1, sum1, 0);
      vec0 = vperm2f128_avx(sum1, vsubps_avx(ZEXT1232(ZEXT812(0)), sum1), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum2, sum2, 0);
      vec0 = vperm2f128_avx(sum2, vsubps_avx(ZEXT832(0), sum2), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum2)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(vec5, vec5, 0); // auVar20 here is the sum of auVar1+auVar2 from the 4th block
      vec0 = vperm2f128_avx(vec5, vsubps_avx(ZEXT832(0), vec5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum3)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum3, sum3, 0);
      vec0 = vperm2f128_avx(sum3, vsubps_avx(ZEXT432(0) << 0x20, sum3), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum4)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum4, sum4, 0);
      vec0 = vperm2f128_avx(sum4, vsubps_avx(ZEXT432(0) << 0x20, sum4), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum5)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum5, sum5, 0);
      vec0 = vperm2f128_avx(sum5, vsubps_avx(ZEXT432(0) << 0x20, sum5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum6)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      vec1 = vperm2f128_avx(sum6, sum6, 0);
      vec0 = vperm2f128_avx(sum6, vsubps_avx(ZEXT432(0) << 0x20, sum6), 0x31);
      for(int i=0; i<8; i++) ((float*)res_sum7)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];

      undefined1 final_sum0 [32], final_sum1 [32], final_sum2 [32], final_sum3 [32], out0 [32], out1 [32], out2 [32], out3 [32];
      for(int i=0; i<8; i++) ((float*)final_sum0)[i] = ((float*)res_sum0)[i] + ((float*)res_sum1)[i];
      vec2 = vsubps_avx(res_sum0, res_sum1);

      for(int i=0; i<8; i++) ((float*)final_sum1)[i] = ((float*)res_sum2)[i] + ((float*)res_sum3)[i];
      vec1 = vsubps_avx(res_sum2, res_sum3);

      for(int i=0; i<8; i++) ((float*)final_sum2)[i] = ((float*)res_sum4)[i] + ((float*)res_sum5)[i];
      vec4 = vsubps_avx(res_sum4, res_sum5); // Reuse auVar19

      for(int i=0; i<8; i++) ((float*)final_sum3)[i] = ((float*)res_sum6)[i] + ((float*)res_sum7)[i];
      vec3 = vsubps_avx(res_sum6, res_sum7); // Reuse auVar13

      for(int i=0; i<8; i++) ((float*)out0)[i] = ((float*)final_sum0)[i] + ((float*)final_sum1)[i];
      vec4 = vsubps_avx(final_sum0, final_sum1);

      vec0 = vsubps_avx(vec2, vec1); // This is a simplified representation of the original logic
      for(int i=0; i<8; i++) ((float*)out1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i]; // Simplified

      for(int i=0; i<8; i++) ((float*)out2)[i] = ((float*)final_sum2)[i] + ((float*)final_sum3)[i];
      vec1 = vsubps_avx(final_sum2, final_sum3);

      for(int i=0; i<8; i++) ((float*)out3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
      vec2 = vsubps_avx(vec2, vec3);

      vec3 = vsubps_avx(out0, out2);
      vec7 = vsubps_avx(out1, out3);
      vec6 = vsubps_avx(vec4, vec1);
      vec5 = vsubps_avx(vec0, vec2);

      for(int i=0; i<8; i++) ((float*)*ptr_current)[i] = ((float*)out0)[i] + ((float*)out2)[i];
      for(int i=0; i<8; i++) ((float*)ptr_current[1])[i] = ((float*)out1)[i] + ((float*)out3)[i];
      for(int i=0; i<8; i++) ((float*)ptr_current[2])[i] = ((float*)vec4)[i] + ((float*)vec1)[i];
      for(int i=0; i<8; i++) ((float*)ptr_current[3])[i] = ((float*)vec0)[i] + ((float*)vec2)[i];
      ptr_current[4] = vec3; ptr_current[5] = vec7; ptr_current[6] = vec6; ptr_current[7] = vec5;
      ptr_current = ptr_current + 8;
    } while (data + 0x400 != ptr_current);

    ptr_current = data + 8;
    do {
      ptr_stride = ptr_current - 8;
      do {
        vec0 = *ptr_stride; vec1 = ptr_stride[8]; vec2 = ptr_stride[0x10]; vec3 = ptr_stride[0x18];
        vec4 = ptr_stride[0x20]; vec7 = ptr_stride[0x28]; vec6 = ptr_stride[0x30]; vec5 = ptr_stride[0x38];
        
        undefined1 butterfly_sum0[32], butterfly_sum1[32], butterfly_sum2[32], butterfly_sum3[32];
        for(int i=0; i<8; i++) ((float*)butterfly_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)butterfly_sum1)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec1 = vsubps_avx(vec2, vec3);
        for(int i=0; i<8; i++) ((float*)butterfly_sum2)[i] = ((float*)vec4)[i] + ((float*)vec7)[i];
        vec2 = vsubps_avx(vec4, vec7);
        for(int i=0; i<8; i++) ((float*)butterfly_sum3)[i] = ((float*)vec6)[i] + ((float*)vec5)[i];
        vec3 = vsubps_avx(vec6, vec5);

        undefined1 stage2_sum0[32], stage2_sum1[32], stage2_sum2[32], stage2_sum3[32];
        for(int i=0; i<8; i++) ((float*)stage2_sum0)[i] = ((float*)butterfly_sum0)[i] + ((float*)butterfly_sum1)[i];
        vec4 = vsubps_avx(butterfly_sum0, butterfly_sum1);
        for(int i=0; i<8; i++) ((float*)stage2_sum1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)stage2_sum2)[i] = ((float*)butterfly_sum2)[i] + ((float*)butterfly_sum3)[i];
        vec1 = vsubps_avx(butterfly_sum2, butterfly_sum3);
        for(int i=0; i<8; i++) ((float*)stage2_sum3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec2 = vsubps_avx(vec2, vec3);

        vec3 = vsubps_avx(stage2_sum0, stage2_sum2);
        vec7 = vsubps_avx(stage2_sum1, stage2_sum3);
        vec6 = vsubps_avx(vec4, vec1);
        vec5 = vsubps_avx(vec0, vec2);

        for(int i=0; i<8; i++) ((float*)*ptr_stride)[i] = ((float*)stage2_sum0)[i] + ((float*)stage2_sum2)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[8])[i] = ((float*)stage2_sum1)[i] + ((float*)stage2_sum3)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x10])[i] = ((float*)vec4)[i] + ((float*)vec1)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x18])[i] = ((float*)vec0)[i] + ((float*)vec2)[i];
        ptr_stride[0x20] = vec3; ptr_stride[0x28] = vec7; ptr_stride[0x30] = vec6; ptr_stride[0x38] = vec5;
        ptr_stride = ptr_stride + 1;
      } while (ptr_current != ptr_stride);
      ptr_current = ptr_current + 0x40;
    } while (data + 0x408 != ptr_current);

    ptr_current = data + 0x40;
    loop_flag = false;
    while(true) {
      ptr_stride = ptr_current - 0x40;
      do {
        vec0 = *ptr_stride; vec1 = ptr_stride[0x40]; vec2 = ptr_stride[0x80]; vec3 = ptr_stride[0xc0];
        vec4 = ptr_stride[0x100]; vec7 = ptr_stride[0x140]; vec6 = ptr_stride[0x180]; vec5 = ptr_stride[0x1c0];
        
        undefined1 stride_sum0[32], stride_sum1[32], stride_sum2[32], stride_sum3[32];
        for(int i=0; i<8; i++) ((float*)stride_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)stride_sum1)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec1 = vsubps_avx(vec2, vec3);
        for(int i=0; i<8; i++) ((float*)stride_sum2)[i] = ((float*)vec4)[i] + ((float*)vec7)[i];
        vec2 = vsubps_avx(vec4, vec7);
        for(int i=0; i<8; i++) ((float*)stride_sum3)[i] = ((float*)vec6)[i] + ((float*)vec5)[i];
        vec3 = vsubps_avx(vec6, vec5);

        undefined1 stride_stage2_0[32], stride_stage2_1[32], stride_stage2_2[32], stride_stage2_3[32];
        for(int i=0; i<8; i++) ((float*)stride_stage2_0)[i] = ((float*)stride_sum0)[i] + ((float*)stride_sum1)[i];
        vec4 = vsubps_avx(stride_sum0, stride_sum1);
        for(int i=0; i<8; i++) ((float*)stride_stage2_1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
        vec0 = vsubps_avx(vec0, vec1);
        for(int i=0; i<8; i++) ((float*)stride_stage2_2)[i] = ((float*)stride_sum2)[i] + ((float*)stride_sum3)[i];
        vec1 = vsubps_avx(stride_sum2, stride_sum3);
        for(int i=0; i<8; i++) ((float*)stride_stage2_3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
        vec2 = vsubps_avx(vec2, vec3);

        vec3 = vsubps_avx(stride_stage2_0, stride_stage2_2);
        vec7 = vsubps_avx(stride_stage2_1, stride_stage2_3);
        vec6 = vsubps_avx(vec4, vec1);
        vec5 = vsubps_avx(vec0, vec2);

        for(int i=0; i<8; i++) ((float*)*ptr_stride)[i] = ((float*)stride_stage2_0)[i] + ((float*)stride_stage2_2)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x40])[i] = ((float*)stride_stage2_1)[i] + ((float*)stride_stage2_3)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0x80])[i] = ((float*)vec4)[i] + ((float*)vec1)[i];
        for(int i=0; i<8; i++) ((float*)ptr_stride[0xc0])[i] = ((float*)vec0)[i] + ((float*)vec2)[i];
        ptr_stride[0x100] = vec3; ptr_stride[0x140] = vec7; ptr_stride[0x180] = vec6; ptr_stride[0x1c0] = vec5;
        ptr_stride = ptr_stride + 1;
      } while (ptr_current != ptr_stride);
      ptr_current = ptr_current + 0x200;
      if (loop_flag) break;
      loop_flag = true;
    }
    ptr_current = data + 0x200;
    do {
      vec0 = *data; vec1 = data[0x200];
      vec2 = vsubps_avx(vec0, vec1);
      for(int i=0; i<8; i++) ((float*)*data)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
      data[0x200] = vec2;
      data = data + 1;
    } while (data != ptr_current);
    return;
  }
  if (transform_size == 0x10) {
    fwht_avx(data, 0xd);
    fwht_avx(data + 0x400, 0xd);
    fwht_avx(data + 0x800, 0xd);
    fwht_avx(data + 0xc00, 0xd);
    fwht_avx(data + 0x1000, 0xd);
    fwht_avx(data + 0x1400, 0xd);
    fwht_avx(data + 0x1800, 0xd);
    fwht_avx(data + 0x1c00, 0xd);
    ptr_current = data + 0x2000;
    do {
      vec0 = *data; vec1 = data[0x400]; vec2 = data[0x800]; vec3 = data[0xc00];
      vec4 = data[0x1000]; vec7 = data[0x1400]; vec6 = data[0x1800]; vec5 = data[0x1c00];
      
      undefined1 rec_sum0[32], rec_sum1[32], rec_sum2[32], rec_sum3[32];
      for(int i=0; i<8; i++) ((float*)rec_sum0)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
      vec0 = vsubps_avx(vec0, vec1);
      for(int i=0; i<8; i++) ((float*)rec_sum1)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
      vec1 = vsubps_avx(vec2, vec3);
      for(int i=0; i<8; i++) ((float*)rec_sum2)[i] = ((float*)vec4)[i] + ((float*)vec7)[i];
      vec2 = vsubps_avx(vec4, vec7);
      for(int i=0; i<8; i++) ((float*)rec_sum3)[i] = ((float*)vec6)[i] + ((float*)vec5)[i];
      vec3 = vsubps_avx(vec6, vec5);

      undefined1 rec_stage2_0[32], rec_stage2_1[32], rec_stage2_2[32], rec_stage2_3[32];
      for(int i=0; i<8; i++) ((float*)rec_stage2_0)[i] = ((float*)rec_sum0)[i] + ((float*)rec_sum1)[i];
      vec4 = vsubps_avx(rec_sum0, rec_sum1);
      for(int i=0; i<8; i++) ((float*)rec_stage2_1)[i] = ((float*)vec0)[i] + ((float*)vec1)[i];
      vec0 = vsubps_avx(vec0, vec1);
      for(int i=0; i<8; i++) ((float*)rec_stage2_2)[i] = ((float*)rec_sum2)[i] + ((float*)rec_sum3)[i];
      vec1 = vsubps_avx(rec_sum2, rec_sum3);
      for(int i=0; i<8; i++) ((float*)rec_stage2_3)[i] = ((float*)vec2)[i] + ((float*)vec3)[i];
      vec2 = vsubps_avx(vec2, vec3);

      vec3 = vsubps_avx(rec_stage2_0, rec_stage2_2);
      vec7 = vsubps_avx(rec_stage2_1, rec_stage2_3);
      vec6 = vsubps_avx(vec4, vec1);
      vec5 = vsubps_avx(vec0, vec2);

      for(int i=0; i<8; i++) ((float*)*data)[i] = ((float*)rec_stage2_0)[i] + ((float*)rec_stage2_2)[i];
      for(int i=0; i<8; i++) ((float*)data[0x400])[i] = ((float*)rec_stage2_1)[i] + ((float*)rec_stage2_3)[i];
      for(int
