void process_simd_data(float (*data)[8], int mode)
{
  if (mode == 10) {
    float (*current_block)[8] = data;
    do {
      __m256 v0 = _mm256_load_ps(current_block[0]);
      __m256 v1 = _mm256_load_ps(current_block[1]);
      __m256 v2 = _mm256_load_ps(current_block[2]);
      __m256 v3 = _mm256_load_ps(current_block[3]);
      __m256 v4 = _mm256_load_ps(current_block[4]);
      __m256 v5 = _mm256_load_ps(current_block[5]);
      __m256 v6 = _mm256_load_ps(current_block[6]);
      __m256 v7 = _mm256_load_ps(current_block[7]);

      __m256 res0 = _mm256_addsub_ps(_mm256_permilps_ps(v0, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v0, 0xf5)));
      __m256 res1 = _mm256_addsub_ps(_mm256_permilps_ps(v1, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v1, 0xf5)));
      __m256 res2 = _mm256_addsub_ps(_mm256_permilps_ps(v2, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v2, 0xf5)));
      __m256 res3 = _mm256_addsub_ps(_mm256_permilps_ps(v3, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v3, 0xf5)));
      __m256 res4 = _mm256_addsub_ps(_mm256_permilps_ps(v4, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v4, 0xf5)));
      __m256 res5 = _mm256_addsub_ps(_mm256_permilps_ps(v5, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v5, 0xf5)));
      __m256 res6 = _mm256_addsub_ps(_mm256_permilps_ps(v6, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v6, 0xf5)));
      __m256 res7 = _mm256_addsub_ps(_mm256_permilps_ps(v7, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v7, 0xf5)));

      __m256 sum0 = _mm256_add_ps(_mm256_permilps_ps(res0, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res0, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res0, 0xee)), 0xcc));
      __m256 sum1 = _mm256_add_ps(_mm256_permilps_ps(res1, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res1, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res1, 0xee)), 0xcc));
      __m256 sum2 = _mm256_add_ps(_mm256_permilps_ps(res2, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res2, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res2, 0xee)), 0xcc));
      __m256 sum3 = _mm256_add_ps(_mm256_permilps_ps(res3, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res3, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res3, 0xee)), 0xcc));
      __m256 sum4 = _mm256_add_ps(_mm256_permilps_ps(res4, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res4, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res4, 0xee)), 0xcc));
      __m256 sum5 = _mm256_add_ps(_mm256_permilps_ps(res5, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res5, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res5, 0xee)), 0xcc));
      __m256 sum6 = _mm256_add_ps(_mm256_permilps_ps(res6, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res6, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res6, 0xee)), 0xcc));
      __m256 sum7 = _mm256_add_ps(_mm256_permilps_ps(res7, 0x44), _mm256_blend_ps(_mm256_permilps_ps(res7, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res7, 0xee)), 0xcc));

      __m256 final0 = _mm256_add_ps(_mm256_permute2f128_ps(sum0, sum0, 0), _mm256_permute2f128_ps(sum0, _mm256_sub_ps(_mm256_setzero_ps(), sum0), 0x31));
      __m256 final1 = _mm256_add_ps(_mm256_permute2f128_ps(sum1, sum1, 0), _mm256_permute2f128_ps(sum1, _mm256_sub_ps(_mm256_setzero_ps(), sum1), 0x31));
      __m256 final2 = _mm256_add_ps(_mm256_permute2f128_ps(sum2, sum2, 0), _mm256_permute2f128_ps(sum2, _mm256_sub_ps(_mm256_setzero_ps(), sum2), 0x31));
      __m256 final3 = _mm256_add_ps(_mm256_permute2f128_ps(sum3, sum3, 0), _mm256_permute2f128_ps(sum3, _mm256_sub_ps(_mm256_setzero_ps(), sum3), 0x31));
      __m256 final4 = _mm256_add_ps(_mm256_permute2f128_ps(sum4, sum4, 0), _mm256_permute2f128_ps(sum4, _mm256_sub_ps(_mm256_setzero_ps(), sum4), 0x31));
      __m256 final5 = _mm256_add_ps(_mm256_permute2f128_ps(sum5, sum5, 0), _mm256_permute2f128_ps(sum5, _mm256_sub_ps(_mm256_setzero_ps(), sum5), 0x31));
      __m256 final6 = _mm256_add_ps(_mm256_permute2f128_ps(sum6, sum6, 0), _mm256_permute2f128_ps(sum6, _mm256_sub_ps(_mm256_setzero_ps(), sum6), 0x31));
      __m256 final7 = _mm256_add_ps(_mm256_permute2f128_ps(sum7, sum7, 0), _mm256_permute2f128_ps(sum7, _mm256_sub_ps(_mm256_setzero_ps(), sum7), 0x31));

      __m256 out0 = _mm256_add_ps(final0, final4);
      __m256 out1 = _mm256_add_ps(final1, final5);
      __m256 out2 = _mm256_add_ps(final2, final6);
      __m256 out3 = _mm256_add_ps(final3, final7);
      __m256 out4 = _mm256_sub_ps(final0, final4);
      __m256 out5 = _mm256_sub_ps(final1, final5);
      __m256 out6 = _mm256_sub_ps(final2, final6);
      __m256 out7 = _mm256_sub_ps(final3, final7);

      _mm256_store_ps(current_block[0], _mm256_add_ps(out0, out4)); // Simplified logic based on original I1 patterns
      _mm256_store_ps(current_block[1], _mm256_add_ps(out1, out5));
      _mm256_store_ps(current_block[2], _mm256_add_ps(out2, out6));
      _mm256_store_ps(current_block[3], _mm256_add_ps(out3, out7));
      _mm256_store_ps(current_block[4], out4);
      _mm256_store_ps(current_block[5], out5);
      _mm256_store_ps(current_block[6], out6);
      _mm256_store_ps(current_block[7], out7);

      current_block += 8;
    } while (current_block != data + 64);

    for (int i = 0; i < 8; i++) {
      float (*ptr)[8] = (float (*)[8])((char*)data + i * 0x200);
      __m256 v_start = _mm256_load_ps(ptr[0]);
      __m256 v_end = _mm256_load_ps(ptr[8]);
      _mm256_store_ps(ptr[0], _mm256_add_ps(v_start, v_end));
      _mm256_store_ps(ptr[8], _mm256_sub_ps(v_start, v_end));
    }
  }
  return; //fixed
}
