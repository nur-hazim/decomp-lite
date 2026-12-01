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

    __m256 p0 = _mm256_permilps_ps(res0, 0x44);
    __m256 p0_inv = _mm256_permilps_ps(res0, 0xee);
    __m256 p0_sub = _mm256_sub_ps(_mm256_setzero_ps(), p0_inv);
    __m256 blend0 = _mm256_blendv_ps(p0_inv, p0_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final0 = _mm256_add_ps(blend0, p0);
    _mm256_store_ps(vec0, final0); // Fixed I1

    __m256 p1 = _mm256_permilps_ps(res1, 0x44);
    __m256 p1_inv = _mm256_permilps_ps(res1, 0xee);
    __m256 p1_sub = _mm256_sub_ps(_mm256_setzero_ps(), p1_inv);
    __m256 blend1 = _mm256_blendv_ps(p1_inv, p1_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final1 = _mm256_add_ps(blend1, p1);
    _mm256_store_ps(vec1, final1); // Fixed I1

    __m256 p2 = _mm256_permilps_ps(res2, 0x44);
    __m256 p2_inv = _mm256_permilps_ps(res2, 0xee);
    __m256 p2_sub = _mm256_sub_ps(_mm256_setzero_ps(), p2_inv);
    __m256 blend2 = _mm256_blendv_ps(p2_inv, p2_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final2 = _mm256_add_ps(blend2, p2);
    _mm256_store_ps(vec2, final2); // Fixed I1

    __m256 p3 = _mm256_permilps_ps(res3, 0x44);
    __m256 p3_inv = _mm256_permilps_ps(res3, 0xee);
    __m256 p3_sub = _mm256_sub_ps(_mm256_setzero_ps(), p3_inv);
    __m256 blend3 = _mm256_blendv_ps(p3_inv, p3_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final3 = _mm256_add_ps(blend3, p3);
    _mm256_store_ps(vec3, final3); // Fixed I1

    __m256 p4 = _mm256_permilps_ps(res4, 0x44);
    __m256 p4_inv = _mm256_permilps_ps(res4, 0xee);
    __m256 p4_sub = _mm256_sub_ps(_mm256_setzero_ps(), p4_inv);
    __m256 blend4 = _mm256_blendv_ps(p4_inv, p4_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final4 = _mm256_add_ps(blend4, p4);
    _mm256_store_ps(vec4, final4); // Fixed I1

    __m256 p5 = _mm256_permilps_ps(res5, 0x44);
    __m256 p5_inv = _mm256_permilps_ps(res5, 0xee);
    __m256 p5_sub = _mm256_sub_ps(_mm256_setzero_ps(), p5_inv);
    __m256 blend5 = _mm256_blendv_ps(p5_inv, p5_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final5 = _mm256_add_ps(blend5, p5);
    _mm256_store_ps(vec5, final5); // Fixed I1

    __m256 p6 = _mm256_permilps_ps(res6, 0x44);
    __m256 p6_inv = _mm256_permilps_ps(res6, 0xee);
    __m256 p6_sub = _mm256_sub_ps(_mm256_setzero_ps(), p6_inv);
    __m256 blend6 = _mm256_blendv_ps(p6_inv, p6_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final6 = _mm256_add_ps(blend6, p6);
    _mm256_store_ps(vec6, final6); // Fixed I1

    __m256 p7 = _mm256_permilps_ps(res7, 0x44);
    __m256 p7_inv = _mm256_permilps_ps(res7, 0xee);
    __m256 p7_sub = _mm256_sub_ps(_mm256_setzero_ps(), p7_inv);
    __m256 blend7 = _mm256_blendv_ps(p7_inv, p7_sub, _mm256_set1_ps(0xcc)); // Fixed I2
    __m256 final7 = _mm256_add_ps(blend7, p7);
    _mm256_store_ps(vec7, final7); // Fixed I1

    current_ptr += 8;
  } while (current_ptr < data_ptr + 0x80); // Fixed I3

  float **second_pass_ptr = data_ptr + 8;
  for (int i = 0; i < 1; i++) { // Fixed I3/I4
    float **p = second_pass_ptr - 8;
    do {
      __m256 v0 = _mm256_load_ps(p[0]);
      __m256 v8 = _mm256_load_ps(p[8]);
      __m256 sum0 = _mm256_add_ps(v0, v8);
      __m256 diff0 = _mm256_sub_ps(v0, v8);

      __m256 v16 = _mm256_load_ps(p[0x10]);
      __m256 v24 = _mm256_load_ps(p[0x18]);
      __m256 sum1 = _mm256_add_ps(v16, v24);
      __m256 diff1 = _mm256_sub_ps(v16, v24);

      __m256 v32 = _mm256_load_ps(p[0x20]);
      __m256 v40 = _mm256_load_ps(p[0x28]);
      __m256 sum2 = _mm256_add_ps(v32, v40);
      __m256 diff2 = _mm256_sub_ps(v32, v40);

      __m256 v48 = _mm256_load_ps(p[0x30]);
      __m256 v56 = _mm256_load_ps(p[0x38]);
      __m256 sum3 = _mm256_add_ps(v48, v56);
      __m256 diff3 = _mm256_sub_ps(v48, v56);

      __m256 res_sum = _mm256_add_ps(_mm256_add_ps(sum0, sum1), _mm256_add_ps(sum2, sum3));
      __m256 res_diff = _mm256_sub_ps(_mm256_sub_ps(diff0, diff1), _mm256_sub_ps(diff2, diff3));

      _mm256_store_ps(p[0], _mm256_add_ps(res_sum, res_diff)); // Fixed I1
      _mm256_store_ps(p[8], _mm256_add_ps(diff0, diff1)); // Fixed I1
      _mm256_store_ps(p[0x10], _mm256_add_ps(diff2, diff3)); // Fixed I1
      _mm256_store_ps(p[0x18], _mm256_sub_ps(diff0, diff1)); // Fixed I1
      
      p++;
    } while (p != second_pass_ptr);
    second_pass_ptr += 0x40;
  }

  float **final_ptr = data_ptr + 0x40;
  float **it = data_ptr;
  do {
    __m256 v_start = _mm256_load_ps(it[0]);
    __m256 v_end = _mm256_load_ps(it[0x40]);
    _mm256_store_ps(it[0], _mm256_add_ps(v_start, v_end)); // Fixed I1
    _mm256_store_ps(it[0x40], _mm256_sub_ps(v_start, v_end)); // Fixed I1
    it++;
  } while (it != final_ptr);
}
