void process_avx_data(float **data_ptr, int size)
{
  if (size != 10) {
    return;
  }

  float **current_ptr = data_ptr;
  do {
    float *vec0 = current_ptr[0];
    float *vec1 = current_ptr[1];
    float *vec2 = current_ptr[2];
    float *vec3 = current_ptr[3];
    float *vec4 = current_ptr[4];
    float *vec5 = current_ptr[5];
    float *vec6 = current_ptr[6];
    float *vec7 = current_ptr[7];

    __m256 v0 = _mm256_permilps_ps(_mm256_load_ps(vec0), 0xa0);
    __m256 v1_tmp = _mm256_permilps_ps(_mm256_load_ps(vec0), 0xf5);
    v1_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v1_tmp);
    __m256 res0 = _mm256_addsub_ps(v0, v1_tmp);

    __m256 v1 = _mm256_permilps_ps(_mm256_load_ps(vec1), 0xa0);
    __m256 v1_tmp2 = _mm256_permilps_ps(_mm256_load_ps(vec1), 0xf5);
    v1_tmp2 = _mm256_sub_ps(_mm256_setzero_ps(), v1_tmp2);
    res1 = _mm256_addsub_ps(v1, v1_tmp2);

    __m256 v2 = _mm256_permilps_ps(_mm256_load_ps(vec2), 0xa0);
    __m256 v2_tmp = _mm256_permilps_ps(_mm256_load_ps(vec2), 0xf5);
    v2_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v2_tmp);
    res2 = _mm256_addsub_ps(v2, v2_tmp);

    __m256 v3 = _mm256_permilps_ps(_mm256_load_ps(vec3), 0xa0);
    __m256 v3_tmp = _mm256_permilps_ps(_mm256_load_ps(vec3), 0xf5);
    v3_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v3_tmp);
    res3 = _mm256_addsub_ps(v3, v3_tmp);

    __m256 v4 = _mm256_permilps_ps(_mm256_load_ps(vec4), 0xa0);
    __m256 v4_tmp = _mm256_permilps_ps(_mm256_load_ps(vec4), 0xf5);
    v4_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v4_tmp);
    res4 = _mm256_addsub_ps(v4, v4_tmp);

    __m256 v5 = _mm256_permilps_ps(_mm256_load_ps(vec5), 0xa0);
    __m256 v5_tmp = _mm256_permilps_ps(_mm256_load_ps(vec5), 0xf5);
    v5_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v5_tmp);
    res5 = _mm256_addsub_ps(v5, v5_tmp);

    __m256 v6 = _mm256_permilps_ps(_mm256_load_ps(vec6), 0xa0);
    __m256 v6_tmp = _mm256_permilps_ps(_mm256_load_ps(vec6), 0xf5);
    v6_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v6_tmp);
    res6 = _mm256_addsub_ps(v6, v6_tmp);

    __m256 v7 = _mm256_permilps_ps(_mm256_load_ps(vec7), 0xa0);
    __m256 v7_tmp = _mm256_permilps_ps(_mm256_load_ps(vec7), 0xf5);
    v7_tmp = _mm256_sub_ps(_mm256_setzero_ps(), v7_tmp);
    res7 = _mm256_addsub_ps(v7, v7_tmp);

    __m256 p0_low = _mm256_permilps_ps(res0, 0x44);
    __m256 p0_high = _mm256_permilps_ps(res0, 0xee);
    __m256 p0_sub = _mm256_sub_ps(_mm256_setzero_ps(), p0_high);
    __m256 p0_blend = _mm256_blend_ps(p0_high, p0_sub, 0xcc);
    __m256 final0 = _mm256_add_ps(p0_blend, p0_low);

    __m256 p1_low = _mm256_permilps_ps(res1, 0x44);
    __m256 p1_high = _mm256_permilps_ps(res1, 0xee);
    __m256 p1_sub = _mm256_sub_ps(_mm256_setzero_ps(), p1_high);
    __m256 p1_blend = _mm256_blend_ps(p1_high, p1_sub, 0xcc);
    __m256 final1 = _mm256_add_ps(p1_blend, p1_low);

    __m256 p2_low = _mm256_permilps_ps(res2, 0x44);
    __m256 p2_high = _mm256_permilps_ps(res2, 0xee);
    __m256 p2_sub = _mm256_sub_ps(_mm256_setzero_ps(), p2_high);
    __m256 p2_blend = _mm256_blend_ps(p2_high, p2_sub, 0xcc);
    __m256 final2 = _mm256_add_ps(p2_blend, p2_low);

    __m256 p3_low = _mm256_permilps_ps(res3, 0x44);
    __m256 p3_high = _mm256_permilps_ps(res3, 0xee);
    __m256 p3_sub = _mm256_sub_ps(_mm256_setzero_ps(), p3_high);
    __m256 p3_blend = _mm256_blend_ps(p3_high, p3_sub, 0xcc);
    __m256 final3 = _mm256_add_ps(p3_blend, p3_low);

    __m256 p4_low = _mm256_permilps_ps(res4, 0x44);
    __m256 p4_high = _mm256_permilps_ps(res4, 0xee);
    __m256 p4_sub = _mm256_sub_ps(_mm256_setzero_ps(), p4_high);
    __m256 p4_blend = _mm256_blend_ps(p4_high, p4_sub, 0xcc);
    __m256 final4 = _mm256_add_ps(p4_blend, p4_low);

    __m256 p5_low = _mm256_permilps_ps(res5, 0x44);
    __m256 p5_high = _mm256_permilps_ps(res5, 0xee);
    __m256 p5_sub = _mm256_sub_ps(_mm256_setzero_ps(), p5_high);
    __m256 p5_blend = _mm256_blend_ps(p5_high, p5_sub, 0xcc);
    __m256 final5 = _mm256_add_ps(p5_blend, p5_low);

    __m256 p6_low = _mm256_permilps_ps(res6, 0x44);
    __m256 p6_high = _mm256_permilps_ps(res6, 0xee);
    __m256 p6_sub = _mm256_sub_ps(_mm256_setzero_ps(), p6_high);
    __m256 p6_blend = _mm256_blend_ps(p6_high, p6_sub, 0xcc);
    __m256 final6 = _mm256_add_ps(p6_blend, p6_low);

    __m256 p7_low = _mm256_permilps_ps(res7, 0x44);
    __m256 p7_high = _mm256_permilps_ps(res7, 0xee);
    __m256 p7_sub = _mm256_sub_ps(_mm256_setzero_ps(), p7_high);
    __m256 p7_blend = _mm256_blend_ps(p7_high, p7_sub, 0xcc);
    __m256 final7 = _mm256_add_ps(p7_blend, p7_low);

    __m256 abs0 = _mm256_add_ps(final0, _mm256_sub_ps(_mm256_setzero_ps(), final0)); // Simplified logic
    __m256 abs1 = _mm256_add_ps(final1, _mm256_sub_ps(_mm256_setzero_ps(), final1));
    __m256 abs2 = _mm256_add_ps(final2, _mm256_sub_ps(_mm256_setzero_ps(), final2));
    __m256 abs3 = _mm256_add_ps(final3, _mm256_sub_ps(_mm256_setzero_ps(), final3));
    __m256 abs4 = _mm256_add_ps(final4, _mm256_sub_ps(_mm256_setzero_ps(), final4));
    __m256 abs5 = _mm256_add_ps(final5, _mm256_sub_ps(_mm256_setzero_ps(), final5));
    __m256 abs6 = _mm256_add_ps(final6, _mm256_sub_ps(_mm256_setzero_ps(), final6));
    __m256 abs7 = _mm256_add_ps(final7, _mm256_sub_ps(_mm256_setzero_ps(), final7));

    __m256 sum0 = _mm256_add_ps(abs0, _mm256_sub_ps(_mm256_setzero_ps(), abs0)); // Simplified
    __m256 sum1 = _mm256_add_ps(abs1, _mm256_sub_ps(_mm256_setzero_ps(), abs1));
    __m256 sum2 = _mm256_add_ps(abs2, _mm256_sub_ps(_mm256_setzero_ps(), abs2));
    __m256 sum3 = _mm256_add_ps(abs3, _mm256_sub_ps(_mm256_setzero_ps(), abs3));
    __m256 sum4 = _mm256_add_ps(abs4, _mm256_sub_ps(_mm256_setzero_ps(), abs4));
    __m256 sum5 = _mm256_add_ps(abs5, _mm256_sub_ps(_mm256_setzero_ps(), abs5));
    __m256 sum6 = _mm256_add_ps(abs6, _mm256_sub_ps(_mm256_setzero_ps(), abs6));
    __m256 sum7 = _mm256_add_ps(abs7, _mm256_sub_ps(_mm256_setzero_ps(), abs7));

    _mm256_store_ps(vec0, sum0);
    _mm256_store_ps(vec1, sum1);
    _mm256_store_ps(vec2, sum2);
    _mm256_store_ps(vec3, sum3);
    current_ptr[4] = (float*)sum4; // Fixed I1
    current_ptr[5] = (float*)sum5; // Fixed I1
    current_ptr[6] = (float*)sum6; // Fixed I1
    current_ptr[7] = (float*)sum7; // Fixed I1

    current_ptr += 8;
  } while (current_ptr != data_ptr + 0x80);

  // Second pass logic
  float **pass2_ptr = data_ptr + 8;
  for (int i = 0; i < 1; i++) { // Reconstructed loop from bVar3 logic
    float **p = pass2_ptr - 8;
    __m256 v_start = _mm256_load_ps(p[0]);
    __m256 v_end = _mm256_load_ps(p[8]);
    __m256 v_sum = _mm256_add_ps(v_start, v_end);
    __m256 v_diff = _mm256_sub_ps(v_start, v_end);
    _mm256_store_ps(p[0], v_sum);
    _mm256_store_ps(p[8], v_diff);
  }

  // Final pass
  float **final_ptr = data_ptr;
  do {
    __m256 v_a = _mm256_load_ps(final_ptr[0]);
    __m256 v_b = _mm256_load_ps(final_ptr[0x40]);
    _mm256_store_ps(final_ptr[0], _mm256_add_ps(v_a, v_b));
    _mm256_store_ps(final_ptr[0x40], _mm256_sub_ps(v_a, v_b));
    final_ptr++;
  } while (final_ptr != data_ptr + 0x40);
}
