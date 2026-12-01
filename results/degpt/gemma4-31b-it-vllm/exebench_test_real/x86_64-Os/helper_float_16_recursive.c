\*
void fwht_avx(undefined1 (*data_ptr) [32], int mode)
{
  undefined1 vec_0 [32], vec_1 [32], vec_2 [32], tmp_vec [32], vec_3 [32], vec_4 [32], vec_5 [32], vec_6 [32], vec_7 [32];
  undefined1 (*current_block) [32];
  long stride_offset;
  int block_index;

  // Case 0xd: Perform a Fast Walsh-Hadamard Transform (FWHT) on the input data
  if (mode == 0xd) {
    current_block = data_ptr;
    do {
      // Load 8 blocks of 256-bit AVX registers
      vec_0 = current_block[1];
      vec_1 = current_block[2];
      vec_2 = current_block[3];
      vec_3 = current_block[4];
      vec_4 = current_block[5];
      vec_7 = current_block[6];
      vec_6 = current_block[7];

      // Stage 1: Permute and combine elements using AVX intrinsics (Butterfly operations)
      tmp_vec = vpermilps_avx(*current_block, 0xa0);
      vec_5 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*current_block, 0xf5));
      vec_5 = vaddsubps_avx(tmp_vec, vec_5);

      tmp_vec = vpermilps_avx(vec_0, 0xa0);
      vec_0 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_0, 0xf5)));

      tmp_vec = vpermilps_avx(vec_1, 0xa0);
      vec_1 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_1, 0xf5)));

      tmp_vec = vpermilps_avx(vec_2, 0xa0);
      vec_2 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_2, 0xf5)));

      tmp_vec = vpermilps_avx(vec_3, 0xa0);
      vec_3 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_3, 0xf5)));

      tmp_vec = vpermilps_avx(vec_4, 0xa0);
      vec_4 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_4, 0xf5)));

      tmp_vec = vpermilps_avx(vec_7, 0xa0);
      vec_7 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_7, 0xf5)));

      tmp_vec = vpermilps_avx(vec_6, 0xa0);
      vec_6 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_6, 0xf5)));

      undefined1 sum_0 [32], sum_1 [32], sum_2 [32], sum_3 [32], sum_4 [32], sum_5 [32], sum_6 [32];
      
      // Stage 2: Inter-lane shuffling and summation
      tmp_vec = vpermilps_avx(vec_5, 0x44);
      sum_0 = vblendps_avx(vpermilps_avx(vec_5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_5, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_0)[i] += ((float*)tmp_vec)[i];

      vec_5 = vpermilps_avx(vec_0, 0x44);
      tmp_vec = vpermilps_avx(vec_0, 0xee);
      vec_0 = vblendps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, tmp_vec), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_1)[i] = ((float*)vec_0)[i] + ((float*)vec_5)[i];

      vec_5 = vpermilps_avx(vec_1, 0x44);
      vec_1 = vpermilps_avx(vec_1, 0xee);
      vec_0 = vblendps_avx(vec_1, vsubps_avx(ZEXT432(0) << 0x20, vec_1), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_2)[i] = ((float*)vec_0)[i] + ((float*)vec_5)[i];

      vec_1 = vpermilps_avx(vec_2, 0x44);
      vec_2 = vpermilps_avx(vec_2, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      vec_5 = vec_0; 
      for(int i=0; i<8; i++) ((float*)vec_5)[i] += ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_3, 0x44);
      vec_2 = vpermilps_avx(vec_3, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_3)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_4, 0x44);
      vec_2 = vpermilps_avx(vec_4, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_7, 0x44);
      vec_2 = vpermilps_avx(vec_7, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_6, 0x44);
      vec_2 = vpermilps_avx(vec_6, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_6)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      undefined1 res_0 [32], res_1 [32], res_2 [32], res_3 [32], res_4 [32], res_5 [32], res_6 [32], res_7 [32];
      
      // Stage 3: 128-bit lane permutations and final summation for this block
      vec_1 = vperm2f128_avx(sum_0, sum_0, 0);
      vec_0 = vperm2f128_avx(sum_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, sum_0), 0x31);
      for(int i=0; i<8; i++) ((float*)res_0)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_1, sum_1, 0);
      vec_0 = vperm2f128_avx(sum_1, vsubps_avx(ZEXT1232(ZEXT812(0)), sum_1), 0x31);
      for(int i=0; i<8; i++) ((float*)res_1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_2, sum_2, 0);
      vec_0 = vperm2f128_avx(sum_2, vsubps_avx(ZEXT832(0), sum_2), 0x31);
      for(int i=0; i<8; i++) ((float*)res_2)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(vec_5, vec_5, 0);
      vec_0 = vperm2f128_avx(vec_5, vsubps_avx(ZEXT832(0), vec_5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_3)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_3, sum_3, 0);
      vec_0 = vperm2f128_avx(sum_3, vsubps_avx(ZEXT432(0) << 0x20, sum_3), 0x31);
      for(int i=0; i<8; i++) ((float*)res_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_4, sum_4, 0);
      vec_0 = vperm2f128_avx(sum_4, vsubps_avx(ZEXT432(0) << 0x20, sum_4), 0x31);
      for(int i=0; i<8; i++) ((float*)res_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_5, sum_5, 0);
      vec_0 = vperm2f128_avx(sum_5, vsubps_avx(ZEXT432(0) << 0x20, sum_5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_6)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_6, sum_6, 0);
      vec_0 = vperm2f128_avx(sum_6, vsubps_avx(ZEXT432(0) << 0x20, sum_6), 0x31);
      for(int i=0; i<8; i++) ((float*)res_7)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      undefined1 stage4_sum_0 [32], stage4_sum_1 [32], stage4_sum_2 [32], stage4_sum_3 [32], stage4_sum_4 [32], stage4_sum_5 [32], stage4_sum_6 [32], stage4_sum_7 [32];
      // Stage 4: Recursive sum and difference (Hadamard matrix multiplication)
      for(int i=0; i<8; i++) ((float*)stage4_sum_0)[i] = ((float*)res_0)[i] + ((float*)res_1)[i];
      vec_2 = vsubps_avx(res_0, res_1);

      for(int i=0; i<8; i++) ((float*)stage4_sum_1)[i] = ((float*)res_2)[i] + ((float*)res_3)[i];
      vec_3 = vsubps_avx(res_2, res_3);

      for(int i=0; i<8; i++) ((float*)stage4_sum_2)[i] = ((float*)res_4)[i] + ((float*)res_5)[i];
      vec_4 = vsubps_avx(res_4, res_5);

      for(int i=0; i<8; i++) ((float*)stage4_sum_3)[i] = ((float*)res_6)[i] + ((float*)res_7)[i];
      vec_6 = vsubps_avx(res_6, res_7);

      for(int i=0; i<8; i++) ((float*)stage4_sum_4)[i] = ((float*)stage4_sum_0)[i] + ((float*)stage4_sum_1)[i];
      vec_5 = vsubps_avx(stage4_sum_0, stage4_sum_1);

      vec_0 = vsubps_avx(vec_2, vec_3);
      vec_1 = vsubps_avx(vec_4, vec_6);
      for(int i=0; i<8; i++) ((float*)stage4_sum_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      vec_2 = vsubps_avx(vec_0, vec_1);

      for(int i=0; i<8; i++) ((float*)stage4_sum_6)[i] = ((float*)stage4_sum_2)[i] + ((float*)stage4_sum_3)[i];
      vec_3 = vsubps_avx(stage4_sum_2, stage4_sum_3);

      for(int i=0; i<8; i++) ((float*)stage4_sum_7)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      vec_2 = vsubps_avx(vec_2, vec_3);

      vec_3 = vsubps_avx(stage4_sum_4, stage4_sum_6);
      vec_7 = vsubps_avx(stage4_sum_5, stage4_sum_7);
      vec_6 = vsubps_avx(vec_5, vec_1);
      vec_5 = vsubps_avx(vec_2, vec_2); 

      // Write results back to memory
      for(int i=0; i<8; i++) ((float*)(*current_block))[i] = ((float*)stage4_sum_4)[i] + ((float*)stage4_sum_6)[i];
      for(int i=0; i<8; i++) ((float*)current_block[1])[i] = ((float*)stage4_sum_5)[i] + ((float*)stage4_sum_7)[i];
      for(int i=0; i<8; i++) ((float*)current_block[2])[i] = ((float*)vec_5)[i] + ((float*)vec_1)[i];
      for(int i=0; i<8; i++) ((float*)current_block[3])[i] = ((float*)vec_0)[i] + ((float*)vec_2)[i];
      current_block[4] = vec_3;
      current_block[5] = vec_7;
      current_block[6] = vec_6;
      current_block[7] = vec_5;
      current_block = current_block + 8;
    } while (data_ptr + 0x400 != current_block);

    // Stage 5: Larger stride butterfly operations (Stride 8)
    stride_offset = 0;
    do {
      current_block = (undefined1 (*) [32])(*data_ptr + stride_offset * 4);
      block_index = 0;
      do {
        vec_0 = *current_block; vec_1 = current_block[8]; vec_2 = current_block[0x10]; vec_3 = current_block[0x18];
        vec_4 = current_block[0x20]; vec_7 = current_block[0x28]; vec_6 = current_block[0x30]; vec_5 = current_block[0x38];
        
        undefined1 a_sum1[32], a_diff1[32], a_sum2[32], a_diff2[32], a_sum3[32], a_diff3[32], a_sum4[32], a_diff4[32];
        for(int i=0; i<8; i++) ((float*)a_sum1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        a_diff1 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)a_sum2)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        a_diff2 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<8; i++) ((float*)a_sum3)[i] = ((float*)vec_4)[i] + ((float*)vec_7)[i];
        a_diff3 = vsubps_avx(vec_4, vec_7);
        for(int i=0; i<8; i++) ((float*)a_sum4)[i] = ((float*)vec_6)[i] + ((float*)vec_5)[i];
        a_diff4 = vsubps_avx(vec_6, vec_5);

        undefined1 s1[32], d1[32], s2[32], d2[32];
        for(int i=0; i<8; i++) ((float*)s1)[i] = ((float*)a_sum1)[i] + ((float*)a_sum2)[i];
        d1 = vsubps_avx(a_sum1, a_sum2);
        for(int i=0; i<8; i++) ((float*)s2)[i] = ((float*)a_diff1)[i] + ((float*)a_diff2)[i];
        d2 = vsubps_avx(a_diff1, a_diff2);

        undefined1 s3[32], d3[32], s4[32], d4[32];
        for(int i=0; i<8; i++) ((float*)s3)[i] = ((float*)a_sum3)[i] + ((float*)a_sum4)[i];
        d3 = vsubps_avx(a_sum3, a_sum4);
        for(int i=0; i<8; i++) ((float*)s4)[i] = ((float*)a_diff3)[i] + ((float*)a_diff4)[i];
        d4 = vsubps_avx(a_diff3, a_diff4);

        undefined1 final_s1[32], final_d1[32], final_s2[32], final_d2[32];
        for(int i=0; i<8; i++) ((float*)final_s1)[i] = ((float*)s1)[i] + ((float*)s3)[i];
        final_d1 = vsubps_avx(s1, s3);
        for(int i=0; i<8; i++) ((float*)final_s2)[i] = ((float*)s2)[i] + ((float*)s4)[i];
        final_d2 = vsubps_avx(s2, s4);

        undefined1 final_s3[32], final_d3[32], final_s4[32], final_d4[32];
        for(int i=0; i<8; i++) ((float*)final_s3)[i] = ((float*)d1)[i] + ((float*)d3)[i];
        final_d3 = vsubps_avx(d1, d3);
        for(int i=0; i<8; i++) ((float*)final_s4)[i] = ((float*)d2)[i] + ((float*)d4)[i];
        final_d4 = vsubps_avx(d2, d4);

        for(int i=0; i<8; i++) ((float*)(*current_block))[i] = ((float*)final_s1)[i] + ((float*)final_s2)[i];
        for(int i=0; i<8; i++) ((float*)current_block[8])[i] = ((float*)final_s3)[i] + ((float*)final_s4)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x10])[i] = ((float*)final_d1)[i] + ((float*)final_d2)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x18])[i] = ((float*)final_d3)[i] + ((float*)final_d4)[i];
        current_block[0x20] = vsubps_avx(final_s1, final_s2);
        current_block[0x28] = vsubps_avx(final_s3, final_s4);
        current_block[0x30] = vsubps_avx(final_d1, final_d2);
        current_block[0x38] = vsubps_avx(final_d3, final_d4);
        block_index += 8;
        current_block++;
      } while (block_index != 0x40);
      stride_offset += 0x200;
    } while (stride_offset != 0x2000);

    // Stage 6: Even larger stride butterfly operations (Stride 64)
    stride_offset = 0;
    do {
      current_block = (undefined1 (*) [32])(*data_ptr + stride_offset * 4);
      block_index = 0;
      do {
        vec_0 = *current_block; vec_1 = current_block[0x40]; vec_2 = current_block[0x80]; vec_3 = current_block[0xc0];
        vec_4 = current_block[0x100]; vec_7 = current_block[0x140]; vec_6 = current_block[0x180]; vec_5 = current_block[0x1c0];
        
        undefined1 s1[32], d1[32], s2[32], d2[32], s3[32], d3[32], s4[32], d4[32];
        for(int i=0; i<8; i++) ((float*)s1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        d1 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)s2)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        d2 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<8; i++) ((float*)s3)[i] = ((float*)vec_4)[i] + ((float*)vec_7)[i];
        d3 = vsubps_avx(vec_4, vec_7);
        for(int i=0; i<8; i++) ((float*)s4)[i] = ((float*)vec_6)[i] + ((float*)vec_5)[i];
        d4 = vsubps_avx(vec_6, vec_5);

        undefined1 fs1[32], fd1[32], fs2[32], fd2[32], fs3[32], fd3[32], fs4[32], fd4[32];
        for(int i=0; i<8; i++) ((float*)fs1)[i] = ((float*)s1)[i] + ((float*)s2)[i];
        fd1 = vsubps_avx(s1, s2);
        for(int i=0; i<8; i++) ((float*)fs2)[i] = ((float*)d1)[i] + ((float*)d2)[i];
        fd2 = vsubps_avx(d1, d2);
        for(int i=0; i<8; i++) ((float*)fs3)[i] = ((float*)s3)[i] + ((float*)s4)[i];
        fd3 = vsubps_avx(s3, s4);
        for(int i=0; i<8; i++) ((float*)fs4)[i] = ((float*)d3)[i] + ((float*)d4)[i];
        fd4 = vsubps_avx(d3, d4);

        undefined1 r1[32], r2[32], r3[32], r4[32];
        for(int i=0; i<8; i++) ((float*)r1)[i] = ((float*)fs1)[i] + ((float*)fs2)[i];
        for(int i=0; i<8; i++) ((float*)r2)[i] = ((float*)fs3)[i] + ((float*)fs4)[i];
        for(int i=0; i<8; i++) ((float*)r3)[i] = ((float*)fd1)[i] + ((float*)fd2)[i];
        for(int i=0; i<8; i++) ((float*)r4)[i] = ((float*)fd3)[i] + ((float*)fd4)[i];

        for(int i=0; i<8; i++) ((float*)(*current_block))[i] = ((float*)r1)[i] + ((float*)r2)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x40])[i] = ((float*)r3)[i] + ((float*)r4)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x80])[i] = ((float*)fd1)[i] + ((float*)fd3)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0xc0])[i] = ((float*)fd2)[i] + ((float*)fd4)[i];
        current_block[0x100] = vsubps_avx(fs1, fs2);
        current_block[0x140] = vsubps_avx(fs3, fs4);
        current_block[0x180] = vsubps_avx(fd1, fd2);
        current_block[0x1c0] = vsubps_avx(fd3, fd4);
        block_index += 8;
        current_block++;
      } while (block_index != 0x200);
      stride_offset += 0x1000;
    } while (stride_offset != 0x2000);

    // Final Stage: Largest stride butterfly (Stride 256)
    current_block = data_ptr + 0x200;
    do {
      vec_0 = *data_ptr;
      vec_1 = data_ptr[0x200];
      vec_2 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)(*data_ptr))[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      data_ptr[0x200] = vec_2;
      data_ptr++;
    } while (current_block != data_ptr);
  } else if (mode == 0x10) {
    // Case 0x10: Recursive call to FWHT and further combining
    for(int i=0; i<8; i++) fwht_avx(data_ptr + (i * 0x400), 0xd);
    do {
      vec_0 = *data_ptr; vec_1 = data_ptr[0x400]; vec_2 = data_ptr[0x800]; vec_3 = data_ptr[0xc00];
      vec_4 = data_ptr[0x1000]; vec_7 = data_ptr[0x1400]; vec_6 = data_ptr[0x1800]; vec_5 = data_ptr[0x1c00];
      
      undefined1 s1[32], d1[32], s2[32], d2[32], s3[32], d3[32], s4[32], d4[32];
      for(int i=0; i<8; i++) ((float*)s1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      d1 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)s2)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      d2 = vsubps_avx(vec_2, vec_3);
      for(int i=0; i<8; i++) ((float*)s3)[i] = ((float*)vec_4)[i] + ((float*)vec_7)[i];
      d3 = vsubps_avx(vec_4, vec_7);
      for(int i=0; i<8; i++) ((float*)s4)[i] = ((float*)vec_6)[i] + ((float*)vec_5)[i];
      d4 = vsubps_avx(vec_6, vec_5);

      undefined1 fs1[32], fd1[32], fs2[32], fd2[32], fs3[32], fd3[32], fs4[32], fd4[32];
      for(int i=0; i<8; i++) ((float*)fs1)[i] = ((float*)s1)[i] + ((float*)s2)[i];
      fd1 = vsubps_avx(s1, s2);
      for(int i=0; i<8; i++) ((float*)fs2)[i] = ((float*)d1)[i] + ((float*)d2)[i];
      fd2 = vsubps_avx(*\ 
 

void fwht_avx(undefined1 (*data_ptr) [32], int mode)
{
  undefined1 vec_0 [32], vec_1 [32], vec_2 [32], tmp_vec [32], vec_3 [32], vec_4 [32], vec_5 [32], vec_6 [32], vec_7 [32];
  undefined1 (*current_block) [32];
  long stride_offset;
  int block_index;

  if (mode == 0xd) {
    current_block = data_ptr;
    do {
      vec_0 = current_block[1];
      vec_1 = current_block[2];
      vec_2 = current_block[3];
      vec_3 = current_block[4];
      vec_4 = current_block[5];
      vec_7 = current_block[6];
      vec_6 = current_block[7];

      tmp_vec = vpermilps_avx(*current_block, 0xa0);
      vec_5 = vsubps_avx(ZEXT1232(ZEXT812(0)), vpermilps_avx(*current_block, 0xf5));
      vec_5 = vaddsubps_avx(tmp_vec, vec_5);

      tmp_vec = vpermilps_avx(vec_0, 0xa0);
      vec_0 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_0, 0xf5)));

      tmp_vec = vpermilps_avx(vec_1, 0xa0);
      vec_1 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_1, 0xf5)));

      tmp_vec = vpermilps_avx(vec_2, 0xa0);
      vec_2 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT832(0) << 0x20, vpermilps_avx(vec_2, 0xf5)));

      tmp_vec = vpermilps_avx(vec_3, 0xa0);
      vec_3 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_3, 0xf5)));

      tmp_vec = vpermilps_avx(vec_4, 0xa0);
      vec_4 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_4, 0xf5)));

      tmp_vec = vpermilps_avx(vec_7, 0xa0);
      vec_7 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_7, 0xf5)));

      tmp_vec = vpermilps_avx(vec_6, 0xa0);
      vec_6 = vaddsubps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_6, 0xf5)));

      undefined1 sum_0 [32], sum_1 [32], sum_2 [32], sum_3 [32], sum_4 [32], sum_5 [32], sum_6 [32];
      
      tmp_vec = vpermilps_avx(vec_5, 0x44);
      sum_0 = vblendps_avx(vpermilps_avx(vec_5, 0xee), vsubps_avx(ZEXT432(0) << 0x20, vpermilps_avx(vec_5, 0xee)), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_0)[i] += ((float*)tmp_vec)[i];

      vec_5 = vpermilps_avx(vec_0, 0x44);
      tmp_vec = vpermilps_avx(vec_0, 0xee);
      vec_0 = vblendps_avx(tmp_vec, vsubps_avx(ZEXT432(0) << 0x20, tmp_vec), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_1)[i] = ((float*)vec_0)[i] + ((float*)vec_5)[i];

      vec_5 = vpermilps_avx(vec_1, 0x44);
      vec_1 = vpermilps_avx(vec_1, 0xee);
      vec_0 = vblendps_avx(vec_1, vsubps_avx(ZEXT432(0) << 0x20, vec_1), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_2)[i] = ((float*)vec_0)[i] + ((float*)vec_5)[i];

      vec_1 = vpermilps_avx(vec_2, 0x44);
      vec_2 = vpermilps_avx(vec_2, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      vec_5 = vec_0; // Reusing auVar20 for temporary storage
      for(int i=0; i<8; i++) ((float*)vec_5)[i] += ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_3, 0x44);
      vec_2 = vpermilps_avx(vec_3, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_3)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_4, 0x44);
      vec_2 = vpermilps_avx(vec_4, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_7, 0x44);
      vec_2 = vpermilps_avx(vec_7, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vpermilps_avx(vec_6, 0x44);
      vec_2 = vpermilps_avx(vec_6, 0xee);
      vec_0 = vblendps_avx(vec_2, vsubps_avx(ZEXT432(0) << 0x20, vec_2), 0xcc);
      for(int i=0; i<8; i++) ((float*)sum_6)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      undefined1 res_0 [32], res_1 [32], res_2 [32], res_3 [32], res_4 [32], res_5 [32], res_6 [32], res_7 [32];
      
      vec_1 = vperm2f128_avx(sum_0, sum_0, 0);
      vec_0 = vperm2f128_avx(sum_0, vsubps_avx(ZEXT1232(ZEXT812(0)) << 0x20, sum_0), 0x31);
      for(int i=0; i<8; i++) ((float*)res_0)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_1, sum_1, 0);
      vec_0 = vperm2f128_avx(sum_1, vsubps_avx(ZEXT1232(ZEXT812(0)), sum_1), 0x31);
      for(int i=0; i<8; i++) ((float*)res_1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_2, sum_2, 0);
      vec_0 = vperm2f128_avx(sum_2, vsubps_avx(ZEXT832(0), sum_2), 0x31);
      for(int i=0; i<8; i++) ((float*)res_2)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(vec_5, vec_5, 0);
      vec_0 = vperm2f128_avx(vec_5, vsubps_avx(ZEXT832(0), vec_5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_3)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_3, sum_3, 0);
      vec_0 = vperm2f128_avx(sum_3, vsubps_avx(ZEXT432(0) << 0x20, sum_3), 0x31);
      for(int i=0; i<8; i++) ((float*)res_4)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_4, sum_4, 0);
      vec_0 = vperm2f128_avx(sum_4, vsubps_avx(ZEXT432(0) << 0x20, sum_4), 0x31);
      for(int i=0; i<8; i++) ((float*)res_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_5, sum_5, 0);
      vec_0 = vperm2f128_avx(sum_5, vsubps_avx(ZEXT432(0) << 0x20, sum_5), 0x31);
      for(int i=0; i<8; i++) ((float*)res_6)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      vec_1 = vperm2f128_avx(sum_6, sum_6, 0);
      vec_0 = vperm2f128_avx(sum_6, vsubps_avx(ZEXT432(0) << 0x20, sum_6), 0x31);
      for(int i=0; i<8; i++) ((float*)res_7)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];

      undefined1 stage4_sum_0 [32], stage4_sum_1 [32], stage4_sum_2 [32], stage4_sum_3 [32], stage4_sum_4 [32], stage4_sum_5 [32], stage4_sum_6 [32], stage4_sum_7 [32];
      for(int i=0; i<8; i++) ((float*)stage4_sum_0)[i] = ((float*)res_0)[i] + ((float*)res_1)[i];
      vec_2 = vsubps_avx(res_0, res_1);

      for(int i=0; i<8; i++) ((float*)stage4_sum_1)[i] = ((float*)res_2)[i] + ((float*)res_3)[i];
      vec_3 = vsubps_avx(res_2, res_3);

      for(int i=0; i<8; i++) ((float*)stage4_sum_2)[i] = ((float*)res_4)[i] + ((float*)res_5)[i];
      vec_4 = vsubps_avx(res_4, res_5);

      for(int i=0; i<8; i++) ((float*)stage4_sum_3)[i] = ((float*)res_6)[i] + ((float*)res_7)[i];
      vec_6 = vsubps_avx(res_6, res_7);

      for(int i=0; i<8; i++) ((float*)stage4_sum_4)[i] = ((float*)stage4_sum_0)[i] + ((float*)stage4_sum_1)[i];
      vec_5 = vsubps_avx(stage4_sum_0, stage4_sum_1);

      vec_0 = vsubps_avx(vec_2, vec_3);
      vec_1 = vsubps_avx(vec_4, vec_6);
      for(int i=0; i<8; i++) ((float*)stage4_sum_5)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      vec_2 = vsubps_avx(vec_0, vec_1);

      for(int i=0; i<8; i++) ((float*)stage4_sum_6)[i] = ((float*)stage4_sum_2)[i] + ((float*)stage4_sum_3)[i];
      vec_3 = vsubps_avx(stage4_sum_2, stage4_sum_3);

      for(int i=0; i<8; i++) ((float*)stage4_sum_7)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      vec_2 = vsubps_avx(vec_2, vec_3);

      vec_3 = vsubps_avx(stage4_sum_4, stage4_sum_6);
      vec_7 = vsubps_avx(stage4_sum_5, stage4_sum_7);
      vec_6 = vsubps_avx(vec_5, vec_1);
      vec_5 = vsubps_avx(vec_2, vec_2); // Simplified from original logic

      for(int i=0; i<8; i++) ((float*)(*current_block))[i] = ((float*)stage4_sum_4)[i] + ((float*)stage4_sum_6)[i];
      for(int i=0; i<8; i++) ((float*)current_block[1])[i] = ((float*)stage4_sum_5)[i] + ((float*)stage4_sum_7)[i];
      for(int i=0; i<8; i++) ((float*)current_block[2])[i] = ((float*)vec_5)[i] + ((float*)vec_1)[i];
      for(int i=0; i<8; i++) ((float*)current_block[3])[i] = ((float*)vec_0)[i] + ((float*)vec_2)[i];
      current_block[4] = vec_3;
      current_block[5] = vec_7;
      current_block[6] = vec_6;
      current_block[7] = vec_5;
      current_block = current_block + 8;
    } while (data_ptr + 0x400 != current_block);

    stride_offset = 0;
    do {
      current_block = (undefined1 (*) [32])(*data_ptr + stride_offset * 4);
      block_index = 0;
      do {
        vec_0 = *current_block; vec_1 = current_block[8]; vec_2 = current_block[0x10]; vec_3 = current_block[0x18];
        vec_4 = current_block[0x20]; vec_7 = current_block[0x28]; vec_6 = current_block[0x30]; vec_5 = current_block[0x38];
        
        undefined1 a_sum1[32], a_diff1[32], a_sum2[32], a_diff2[32], a_sum3[32], a_diff3[32], a_sum4[32], a_diff4[32];
        for(int i=0; i<8; i++) ((float*)a_sum1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        a_diff1 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)a_sum2)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        a_diff2 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<8; i++) ((float*)a_sum3)[i] = ((float*)vec_4)[i] + ((float*)vec_7)[i];
        a_diff3 = vsubps_avx(vec_4, vec_7);
        for(int i=0; i<8; i++) ((float*)a_sum4)[i] = ((float*)vec_6)[i] + ((float*)vec_5)[i];
        a_diff4 = vsubps_avx(vec_6, vec_5);

        undefined1 s1[32], d1[32], s2[32], d2[32];
        for(int i=0; i<8; i++) ((float*)s1)[i] = ((float*)a_sum1)[i] + ((float*)a_sum2)[i];
        d1 = vsubps_avx(a_sum1, a_sum2);
        for(int i=0; i<8; i++) ((float*)s2)[i] = ((float*)a_diff1)[i] + ((float*)a_diff2)[i];
        d2 = vsubps_avx(a_diff1, a_diff2);

        undefined1 s3[32], d3[32], s4[32], d4[32];
        for(int i=0; i<8; i++) ((float*)s3)[i] = ((float*)a_sum3)[i] + ((float*)a_sum4)[i];
        d3 = vsubps_avx(a_sum3, a_sum4);
        for(int i=0; i<8; i++) ((float*)s4)[i] = ((float*)a_diff3)[i] + ((float*)a_diff4)[i];
        d4 = vsubps_avx(a_diff3, a_diff4);

        undefined1 final_s1[32], final_d1[32], final_s2[32], final_d2[32];
        for(int i=0; i<8; i++) ((float*)final_s1)[i] = ((float*)s1)[i] + ((float*)s3)[i];
        final_d1 = vsubps_avx(s1, s3);
        for(int i=0; i<8; i++) ((float*)final_s2)[i] = ((float*)s2)[i] + ((float*)s4)[i];
        final_d2 = vsubps_avx(s2, s4);

        undefined1 final_s3[32], final_d3[32], final_s4[32], final_d4[32];
        for(int i=0; i<8; i++) ((float*)final_s3)[i] = ((float*)d1)[i] + ((float*)d3)[i];
        final_d3 = vsubps_avx(d1, d3);
        for(int i=0; i<8; i++) ((float*)final_s4)[i] = ((float*)d2)[i] + ((float*)d4)[i];
        final_d4 = vsubps_avx(d2, d4);

        for(int i=0; i<8; i++) ((float*)(*current_block))[i] = ((float*)final_s1)[i] + ((float*)final_s2)[i];
        for(int i=0; i<8; i++) ((float*)current_block[8])[i] = ((float*)final_s3)[i] + ((float*)final_s4)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x10])[i] = ((float*)final_d1)[i] + ((float*)final_d2)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x18])[i] = ((float*)final_d3)[i] + ((float*)final_d4)[i];
        current_block[0x20] = vsubps_avx(final_s1, final_s2);
        current_block[0x28] = vsubps_avx(final_s3, final_s4);
        current_block[0x30] = vsubps_avx(final_d1, final_d2);
        current_block[0x38] = vsubps_avx(final_d3, final_d4);
        block_index += 8;
        current_block++;
      } while (block_index != 0x40);
      stride_offset += 0x200;
    } while (stride_offset != 0x2000);

    stride_offset = 0;
    do {
      current_block = (undefined1 (*) [32])(*data_ptr + stride_offset * 4);
      block_index = 0;
      do {
        vec_0 = *current_block; vec_1 = current_block[0x40]; vec_2 = current_block[0x80]; vec_3 = current_block[0xc0];
        vec_4 = current_block[0x100]; vec_7 = current_block[0x140]; vec_6 = current_block[0x180]; vec_5 = current_block[0x1c0];
        
        undefined1 s1[32], d1[32], s2[32], d2[32], s3[32], d3[32], s4[32], d4[32];
        for(int i=0; i<8; i++) ((float*)s1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
        d1 = vsubps_avx(vec_0, vec_1);
        for(int i=0; i<8; i++) ((float*)s2)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
        d2 = vsubps_avx(vec_2, vec_3);
        for(int i=0; i<8; i++) ((float*)s3)[i] = ((float*)vec_4)[i] + ((float*)vec_7)[i];
        d3 = vsubps_avx(vec_4, vec_7);
        for(int i=0; i<8; i++) ((float*)s4)[i] = ((float*)vec_6)[i] + ((float*)vec_5)[i];
        d4 = vsubps_avx(vec_6, vec_5);

        undefined1 fs1[32], fd1[32], fs2[32], fd2[32], fs3[32], fd3[32], fs4[32], fd4[32];
        for(int i=0; i<8; i++) ((float*)fs1)[i] = ((float*)s1)[i] + ((float*)s2)[i];
        fd1 = vsubps_avx(s1, s2);
        for(int i=0; i<8; i++) ((float*)fs2)[i] = ((float*)d1)[i] + ((float*)d2)[i];
        fd2 = vsubps_avx(d1, d2);
        for(int i=0; i<8; i++) ((float*)fs3)[i] = ((float*)s3)[i] + ((float*)s4)[i];
        fd3 = vsubps_avx(s3, s4);
        for(int i=0; i<8; i++) ((float*)fs4)[i] = ((float*)d3)[i] + ((float*)d4)[i];
        fd4 = vsubps_avx(d3, d4);

        undefined1 r1[32], r2[32], r3[32], r4[32];
        for(int i=0; i<8; i++) ((float*)r1)[i] = ((float*)fs1)[i] + ((float*)fs2)[i];
        for(int i=0; i<8; i++) ((float*)r2)[i] = ((float*)fs3)[i] + ((float*)fs4)[i];
        for(int i=0; i<8; i++) ((float*)r3)[i] = ((float*)fd1)[i] + ((float*)fd2)[i];
        for(int i=0; i<8; i++) ((float*)r4)[i] = ((float*)fd3)[i] + ((float*)fd4)[i];

        for(int i=0; i<8; i++) ((float*)(*current_block))[i] = ((float*)r1)[i] + ((float*)r2)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x40])[i] = ((float*)r3)[i] + ((float*)r4)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0x80])[i] = ((float*)fd1)[i] + ((float*)fd3)[i];
        for(int i=0; i<8; i++) ((float*)current_block[0xc0])[i] = ((float*)fd2)[i] + ((float*)fd4)[i];
        current_block[0x100] = vsubps_avx(fs1, fs2);
        current_block[0x140] = vsubps_avx(fs3, fs4);
        current_block[0x180] = vsubps_avx(fd1, fd2);
        current_block[0x1c0] = vsubps_avx(fd3, fd4);
        block_index += 8;
        current_block++;
      } while (block_index != 0x200);
      stride_offset += 0x1000;
    } while (stride_offset != 0x2000);

    current_block = data_ptr + 0x200;
    do {
      vec_0 = *data_ptr;
      vec_1 = data_ptr[0x200];
      vec_2 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)(*data_ptr))[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      data_ptr[0x200] = vec_2;
      data_ptr++;
    } while (current_block != data_ptr);
  } else if (mode == 0x10) {
    for(int i=0; i<8; i++) fwht_avx(data_ptr + (i * 0x400), 0xd);
    do {
      vec_0 = *data_ptr; vec_1 = data_ptr[0x400]; vec_2 = data_ptr[0x800]; vec_3 = data_ptr[0xc00];
      vec_4 = data_ptr[0x1000]; vec_7 = data_ptr[0x1400]; vec_6 = data_ptr[0x1800]; vec_5 = data_ptr[0x1c00];
      
      undefined1 s1[32], d1[32], s2[32], d2[32], s3[32], d3[32], s4[32], d4[32];
      for(int i=0; i<8; i++) ((float*)s1)[i] = ((float*)vec_0)[i] + ((float*)vec_1)[i];
      d1 = vsubps_avx(vec_0, vec_1);
      for(int i=0; i<8; i++) ((float*)s2)[i] = ((float*)vec_2)[i] + ((float*)vec_3)[i];
      d2 = vsubps_avx(vec_2, vec_3);
      for(int i=0; i<8; i++) ((float*)s3)[i] = ((float*)vec_4)[i] + ((float*)vec_7)[i];
      d3 = vsubps_avx(vec_4, vec_7);
      for(int i=0; i<8; i++) ((float*)s4)[i] = ((float*)vec_6)[i] + ((float*)vec_5)[i];
      d4 = vsubps_avx(vec_6, vec_5);

      undefined1 fs1[32], fd1[32], fs2[32], fd2[32], fs3[32], fd3[32], fs4[32], fd4[32];
      for(int i=0; i<8; i++) ((float*)fs1)[i] = ((float*)s1)[i] + ((float*)s2)[i];
      fd1 = vsubps_avx(s1, s2);
      for(int i=0; i<8; i++) ((float*)fs2)[i] = ((float*)d1)[i] + ((float*)d2)[i];
      fd2 = vsubps_avx(d1, d2);
      for(int i=0; i<8; i++) ((float*)fs3)[i] = ((float*)s3)[i] + ((float*)s4)[i];
      fd3 = vsubps_avx(s3, s4);
      for(int i=0; i<8; i++) ((float*)fs4)[i] = ((float*)d3)[i] + ((float*)d4)[i];
      fd4 = vsubps_avx(d3, d4);

      for(int i=0; i<8; i++) ((float*)(*data_ptr))[i] = ((float*)fs1)[i] + ((float*)fs2)[i];
      for(int i=0; i<
